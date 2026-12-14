/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/vod/v20180717/model/VideoFaceSwapInput.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

VideoFaceSwapInput::VideoFaceSwapInput() :
    m_urlHasBeenSet(false),
    m_personsHasBeenSet(false),
    m_outputConfigHasBeenSet(false)
{
}

CoreInternalOutcome VideoFaceSwapInput::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Url") && !value["Url"].IsNull())
    {
        if (!value["Url"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `VideoFaceSwapInput.Url` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_url = string(value["Url"].GetString());
        m_urlHasBeenSet = true;
    }

    if (value.HasMember("Persons") && !value["Persons"].IsNull())
    {
        if (!value["Persons"].IsArray())
            return CoreInternalOutcome(Core::Error("response `VideoFaceSwapInput.Persons` is not array type"));

        const rapidjson::Value &tmpValue = value["Persons"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            FaceSwapPerson item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_persons.push_back(item);
        }
        m_personsHasBeenSet = true;
    }

    if (value.HasMember("OutputConfig") && !value["OutputConfig"].IsNull())
    {
        if (!value["OutputConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `VideoFaceSwapInput.OutputConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_outputConfig.Deserialize(value["OutputConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_outputConfigHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void VideoFaceSwapInput::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_urlHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Url";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_url.c_str(), allocator).Move(), allocator);
    }

    if (m_personsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Persons";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_persons.begin(); itr != m_persons.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_outputConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "OutputConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_outputConfig.ToJsonObject(value[key.c_str()], allocator);
    }

}


string VideoFaceSwapInput::GetUrl() const
{
    return m_url;
}

void VideoFaceSwapInput::SetUrl(const string& _url)
{
    m_url = _url;
    m_urlHasBeenSet = true;
}

bool VideoFaceSwapInput::UrlHasBeenSet() const
{
    return m_urlHasBeenSet;
}

vector<FaceSwapPerson> VideoFaceSwapInput::GetPersons() const
{
    return m_persons;
}

void VideoFaceSwapInput::SetPersons(const vector<FaceSwapPerson>& _persons)
{
    m_persons = _persons;
    m_personsHasBeenSet = true;
}

bool VideoFaceSwapInput::PersonsHasBeenSet() const
{
    return m_personsHasBeenSet;
}

VideoFaceSwapOutputConfig VideoFaceSwapInput::GetOutputConfig() const
{
    return m_outputConfig;
}

void VideoFaceSwapInput::SetOutputConfig(const VideoFaceSwapOutputConfig& _outputConfig)
{
    m_outputConfig = _outputConfig;
    m_outputConfigHasBeenSet = true;
}

bool VideoFaceSwapInput::OutputConfigHasBeenSet() const
{
    return m_outputConfigHasBeenSet;
}


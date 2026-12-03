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

#include <tencentcloud/tione/v20211111/model/ResponseScore.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ResponseScore::ResponseScore() :
    m_keyHasBeenSet(false),
    m_responseHasBeenSet(false),
    m_isScoredHasBeenSet(false),
    m_scoreHasBeenSet(false)
{
}

CoreInternalOutcome ResponseScore::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Key") && !value["Key"].IsNull())
    {
        if (!value["Key"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResponseScore.Key` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_key = string(value["Key"].GetString());
        m_keyHasBeenSet = true;
    }

    if (value.HasMember("Response") && !value["Response"].IsNull())
    {
        if (!value["Response"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResponseScore.Response` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_response = string(value["Response"].GetString());
        m_responseHasBeenSet = true;
    }

    if (value.HasMember("IsScored") && !value["IsScored"].IsNull())
    {
        if (!value["IsScored"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ResponseScore.IsScored` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isScored = value["IsScored"].GetBool();
        m_isScoredHasBeenSet = true;
    }

    if (value.HasMember("Score") && !value["Score"].IsNull())
    {
        if (!value["Score"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ResponseScore.Score` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_score = value["Score"].GetDouble();
        m_scoreHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ResponseScore::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_keyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Key";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_key.c_str(), allocator).Move(), allocator);
    }

    if (m_responseHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Response";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_response.c_str(), allocator).Move(), allocator);
    }

    if (m_isScoredHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsScored";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isScored, allocator);
    }

    if (m_scoreHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Score";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_score, allocator);
    }

}


string ResponseScore::GetKey() const
{
    return m_key;
}

void ResponseScore::SetKey(const string& _key)
{
    m_key = _key;
    m_keyHasBeenSet = true;
}

bool ResponseScore::KeyHasBeenSet() const
{
    return m_keyHasBeenSet;
}

string ResponseScore::GetResponse() const
{
    return m_response;
}

void ResponseScore::SetResponse(const string& _response)
{
    m_response = _response;
    m_responseHasBeenSet = true;
}

bool ResponseScore::ResponseHasBeenSet() const
{
    return m_responseHasBeenSet;
}

bool ResponseScore::GetIsScored() const
{
    return m_isScored;
}

void ResponseScore::SetIsScored(const bool& _isScored)
{
    m_isScored = _isScored;
    m_isScoredHasBeenSet = true;
}

bool ResponseScore::IsScoredHasBeenSet() const
{
    return m_isScoredHasBeenSet;
}

double ResponseScore::GetScore() const
{
    return m_score;
}

void ResponseScore::SetScore(const double& _score)
{
    m_score = _score;
    m_scoreHasBeenSet = true;
}

bool ResponseScore::ScoreHasBeenSet() const
{
    return m_scoreHasBeenSet;
}


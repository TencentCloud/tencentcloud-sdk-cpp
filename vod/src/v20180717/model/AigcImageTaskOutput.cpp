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

#include <tencentcloud/vod/v20180717/model/AigcImageTaskOutput.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Vod::V20180717::Model;
using namespace std;

AigcImageTaskOutput::AigcImageTaskOutput() :
    m_fileInfosHasBeenSet(false),
    m_usageHasBeenSet(false),
    m_svgUsageHasBeenSet(false)
{
}

CoreInternalOutcome AigcImageTaskOutput::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FileInfos") && !value["FileInfos"].IsNull())
    {
        if (!value["FileInfos"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskOutput.FileInfos` is not array type"));

        const rapidjson::Value &tmpValue = value["FileInfos"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AigcImageTaskOutputFileInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_fileInfos.push_back(item);
        }
        m_fileInfosHasBeenSet = true;
    }

    if (value.HasMember("Usage") && !value["Usage"].IsNull())
    {
        if (!value["Usage"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskOutput.Usage` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_usage.Deserialize(value["Usage"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_usageHasBeenSet = true;
    }

    if (value.HasMember("SvgUsage") && !value["SvgUsage"].IsNull())
    {
        if (!value["SvgUsage"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `AigcImageTaskOutput.SvgUsage` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_svgUsage.Deserialize(value["SvgUsage"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_svgUsageHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AigcImageTaskOutput::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_fileInfosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileInfos";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_fileInfos.begin(); itr != m_fileInfos.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_usageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Usage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_usage.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_svgUsageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SvgUsage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_svgUsage.ToJsonObject(value[key.c_str()], allocator);
    }

}


vector<AigcImageTaskOutputFileInfo> AigcImageTaskOutput::GetFileInfos() const
{
    return m_fileInfos;
}

void AigcImageTaskOutput::SetFileInfos(const vector<AigcImageTaskOutputFileInfo>& _fileInfos)
{
    m_fileInfos = _fileInfos;
    m_fileInfosHasBeenSet = true;
}

bool AigcImageTaskOutput::FileInfosHasBeenSet() const
{
    return m_fileInfosHasBeenSet;
}

AigcImageTaskUsage AigcImageTaskOutput::GetUsage() const
{
    return m_usage;
}

void AigcImageTaskOutput::SetUsage(const AigcImageTaskUsage& _usage)
{
    m_usage = _usage;
    m_usageHasBeenSet = true;
}

bool AigcImageTaskOutput::UsageHasBeenSet() const
{
    return m_usageHasBeenSet;
}

AigcImageTaskSvgUsage AigcImageTaskOutput::GetSvgUsage() const
{
    return m_svgUsage;
}

void AigcImageTaskOutput::SetSvgUsage(const AigcImageTaskSvgUsage& _svgUsage)
{
    m_svgUsage = _svgUsage;
    m_svgUsageHasBeenSet = true;
}

bool AigcImageTaskOutput::SvgUsageHasBeenSet() const
{
    return m_svgUsageHasBeenSet;
}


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

#include <tencentcloud/tione/v20211111/model/LogPullConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

LogPullConfig::LogPullConfig() :
    m_pullModeHasBeenSet(false),
    m_crossAccountConfigHasBeenSet(false),
    m_logStartTimeHasBeenSet(false),
    m_logEndTimeHasBeenSet(false),
    m_filterQueryHasBeenSet(false),
    m_logSetIdHasBeenSet(false),
    m_logTopicIdHasBeenSet(false),
    m_logTotalNumberHasBeenSet(false),
    m_regionHasBeenSet(false)
{
}

CoreInternalOutcome LogPullConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("PullMode") && !value["PullMode"].IsNull())
    {
        if (!value["PullMode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.PullMode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pullMode = string(value["PullMode"].GetString());
        m_pullModeHasBeenSet = true;
    }

    if (value.HasMember("CrossAccountConfig") && !value["CrossAccountConfig"].IsNull())
    {
        if (!value["CrossAccountConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.CrossAccountConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_crossAccountConfig.Deserialize(value["CrossAccountConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_crossAccountConfigHasBeenSet = true;
    }

    if (value.HasMember("LogStartTime") && !value["LogStartTime"].IsNull())
    {
        if (!value["LogStartTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.LogStartTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logStartTime = string(value["LogStartTime"].GetString());
        m_logStartTimeHasBeenSet = true;
    }

    if (value.HasMember("LogEndTime") && !value["LogEndTime"].IsNull())
    {
        if (!value["LogEndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.LogEndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logEndTime = string(value["LogEndTime"].GetString());
        m_logEndTimeHasBeenSet = true;
    }

    if (value.HasMember("FilterQuery") && !value["FilterQuery"].IsNull())
    {
        if (!value["FilterQuery"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.FilterQuery` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_filterQuery = string(value["FilterQuery"].GetString());
        m_filterQueryHasBeenSet = true;
    }

    if (value.HasMember("LogSetId") && !value["LogSetId"].IsNull())
    {
        if (!value["LogSetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.LogSetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logSetId = string(value["LogSetId"].GetString());
        m_logSetIdHasBeenSet = true;
    }

    if (value.HasMember("LogTopicId") && !value["LogTopicId"].IsNull())
    {
        if (!value["LogTopicId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.LogTopicId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logTopicId = string(value["LogTopicId"].GetString());
        m_logTopicIdHasBeenSet = true;
    }

    if (value.HasMember("LogTotalNumber") && !value["LogTotalNumber"].IsNull())
    {
        if (!value["LogTotalNumber"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.LogTotalNumber` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logTotalNumber = string(value["LogTotalNumber"].GetString());
        m_logTotalNumberHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `LogPullConfig.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void LogPullConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_pullModeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PullMode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pullMode.c_str(), allocator).Move(), allocator);
    }

    if (m_crossAccountConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CrossAccountConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_crossAccountConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_logStartTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogStartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logStartTime.c_str(), allocator).Move(), allocator);
    }

    if (m_logEndTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogEndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logEndTime.c_str(), allocator).Move(), allocator);
    }

    if (m_filterQueryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FilterQuery";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_filterQuery.c_str(), allocator).Move(), allocator);
    }

    if (m_logSetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogSetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logSetId.c_str(), allocator).Move(), allocator);
    }

    if (m_logTopicIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogTopicId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logTopicId.c_str(), allocator).Move(), allocator);
    }

    if (m_logTotalNumberHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogTotalNumber";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logTotalNumber.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

}


string LogPullConfig::GetPullMode() const
{
    return m_pullMode;
}

void LogPullConfig::SetPullMode(const string& _pullMode)
{
    m_pullMode = _pullMode;
    m_pullModeHasBeenSet = true;
}

bool LogPullConfig::PullModeHasBeenSet() const
{
    return m_pullModeHasBeenSet;
}

CrossAccountConfig LogPullConfig::GetCrossAccountConfig() const
{
    return m_crossAccountConfig;
}

void LogPullConfig::SetCrossAccountConfig(const CrossAccountConfig& _crossAccountConfig)
{
    m_crossAccountConfig = _crossAccountConfig;
    m_crossAccountConfigHasBeenSet = true;
}

bool LogPullConfig::CrossAccountConfigHasBeenSet() const
{
    return m_crossAccountConfigHasBeenSet;
}

string LogPullConfig::GetLogStartTime() const
{
    return m_logStartTime;
}

void LogPullConfig::SetLogStartTime(const string& _logStartTime)
{
    m_logStartTime = _logStartTime;
    m_logStartTimeHasBeenSet = true;
}

bool LogPullConfig::LogStartTimeHasBeenSet() const
{
    return m_logStartTimeHasBeenSet;
}

string LogPullConfig::GetLogEndTime() const
{
    return m_logEndTime;
}

void LogPullConfig::SetLogEndTime(const string& _logEndTime)
{
    m_logEndTime = _logEndTime;
    m_logEndTimeHasBeenSet = true;
}

bool LogPullConfig::LogEndTimeHasBeenSet() const
{
    return m_logEndTimeHasBeenSet;
}

string LogPullConfig::GetFilterQuery() const
{
    return m_filterQuery;
}

void LogPullConfig::SetFilterQuery(const string& _filterQuery)
{
    m_filterQuery = _filterQuery;
    m_filterQueryHasBeenSet = true;
}

bool LogPullConfig::FilterQueryHasBeenSet() const
{
    return m_filterQueryHasBeenSet;
}

string LogPullConfig::GetLogSetId() const
{
    return m_logSetId;
}

void LogPullConfig::SetLogSetId(const string& _logSetId)
{
    m_logSetId = _logSetId;
    m_logSetIdHasBeenSet = true;
}

bool LogPullConfig::LogSetIdHasBeenSet() const
{
    return m_logSetIdHasBeenSet;
}

string LogPullConfig::GetLogTopicId() const
{
    return m_logTopicId;
}

void LogPullConfig::SetLogTopicId(const string& _logTopicId)
{
    m_logTopicId = _logTopicId;
    m_logTopicIdHasBeenSet = true;
}

bool LogPullConfig::LogTopicIdHasBeenSet() const
{
    return m_logTopicIdHasBeenSet;
}

string LogPullConfig::GetLogTotalNumber() const
{
    return m_logTotalNumber;
}

void LogPullConfig::SetLogTotalNumber(const string& _logTotalNumber)
{
    m_logTotalNumber = _logTotalNumber;
    m_logTotalNumberHasBeenSet = true;
}

bool LogPullConfig::LogTotalNumberHasBeenSet() const
{
    return m_logTotalNumberHasBeenSet;
}

string LogPullConfig::GetRegion() const
{
    return m_region;
}

void LogPullConfig::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool LogPullConfig::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}


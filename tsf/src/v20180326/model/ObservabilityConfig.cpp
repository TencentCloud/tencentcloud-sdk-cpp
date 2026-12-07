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

#include <tencentcloud/tsf/v20180326/model/ObservabilityConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tsf::V20180326::Model;
using namespace std;

ObservabilityConfig::ObservabilityConfig() :
    m_businessLogConfigIdListHasBeenSet(false),
    m_businessLogDeliveryConfigIdListHasBeenSet(false),
    m_agentCpuRequestHasBeenSet(false),
    m_agentCpuLimitHasBeenSet(false),
    m_agentMemRequestHasBeenSet(false),
    m_agentMemLimitHasBeenSet(false),
    m_fullImagePathHasBeenSet(false),
    m_containerNameHasBeenSet(false),
    m_allEnvsHasBeenSet(false),
    m_allVolumeMountInfosHasBeenSet(false),
    m_enableTelemetryHasBeenSet(false)
{
}

CoreInternalOutcome ObservabilityConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("BusinessLogConfigIdList") && !value["BusinessLogConfigIdList"].IsNull())
    {
        if (!value["BusinessLogConfigIdList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.BusinessLogConfigIdList` is not array type"));

        const rapidjson::Value &tmpValue = value["BusinessLogConfigIdList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_businessLogConfigIdList.push_back((*itr).GetString());
        }
        m_businessLogConfigIdListHasBeenSet = true;
    }

    if (value.HasMember("BusinessLogDeliveryConfigIdList") && !value["BusinessLogDeliveryConfigIdList"].IsNull())
    {
        if (!value["BusinessLogDeliveryConfigIdList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.BusinessLogDeliveryConfigIdList` is not array type"));

        const rapidjson::Value &tmpValue = value["BusinessLogDeliveryConfigIdList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_businessLogDeliveryConfigIdList.push_back((*itr).GetString());
        }
        m_businessLogDeliveryConfigIdListHasBeenSet = true;
    }

    if (value.HasMember("AgentCpuRequest") && !value["AgentCpuRequest"].IsNull())
    {
        if (!value["AgentCpuRequest"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.AgentCpuRequest` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentCpuRequest = string(value["AgentCpuRequest"].GetString());
        m_agentCpuRequestHasBeenSet = true;
    }

    if (value.HasMember("AgentCpuLimit") && !value["AgentCpuLimit"].IsNull())
    {
        if (!value["AgentCpuLimit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.AgentCpuLimit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentCpuLimit = string(value["AgentCpuLimit"].GetString());
        m_agentCpuLimitHasBeenSet = true;
    }

    if (value.HasMember("AgentMemRequest") && !value["AgentMemRequest"].IsNull())
    {
        if (!value["AgentMemRequest"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.AgentMemRequest` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentMemRequest = string(value["AgentMemRequest"].GetString());
        m_agentMemRequestHasBeenSet = true;
    }

    if (value.HasMember("AgentMemLimit") && !value["AgentMemLimit"].IsNull())
    {
        if (!value["AgentMemLimit"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.AgentMemLimit` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_agentMemLimit = string(value["AgentMemLimit"].GetString());
        m_agentMemLimitHasBeenSet = true;
    }

    if (value.HasMember("FullImagePath") && !value["FullImagePath"].IsNull())
    {
        if (!value["FullImagePath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.FullImagePath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fullImagePath = string(value["FullImagePath"].GetString());
        m_fullImagePathHasBeenSet = true;
    }

    if (value.HasMember("ContainerName") && !value["ContainerName"].IsNull())
    {
        if (!value["ContainerName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.ContainerName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_containerName = string(value["ContainerName"].GetString());
        m_containerNameHasBeenSet = true;
    }

    if (value.HasMember("AllEnvs") && !value["AllEnvs"].IsNull())
    {
        if (!value["AllEnvs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.AllEnvs` is not array type"));

        const rapidjson::Value &tmpValue = value["AllEnvs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            Env item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_allEnvs.push_back(item);
        }
        m_allEnvsHasBeenSet = true;
    }

    if (value.HasMember("AllVolumeMountInfos") && !value["AllVolumeMountInfos"].IsNull())
    {
        if (!value["AllVolumeMountInfos"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.AllVolumeMountInfos` is not array type"));

        const rapidjson::Value &tmpValue = value["AllVolumeMountInfos"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            VolumeMountInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_allVolumeMountInfos.push_back(item);
        }
        m_allVolumeMountInfosHasBeenSet = true;
    }

    if (value.HasMember("EnableTelemetry") && !value["EnableTelemetry"].IsNull())
    {
        if (!value["EnableTelemetry"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ObservabilityConfig.EnableTelemetry` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_enableTelemetry = value["EnableTelemetry"].GetBool();
        m_enableTelemetryHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ObservabilityConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_businessLogConfigIdListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BusinessLogConfigIdList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_businessLogConfigIdList.begin(); itr != m_businessLogConfigIdList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_businessLogDeliveryConfigIdListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BusinessLogDeliveryConfigIdList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_businessLogDeliveryConfigIdList.begin(); itr != m_businessLogDeliveryConfigIdList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_agentCpuRequestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentCpuRequest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentCpuRequest.c_str(), allocator).Move(), allocator);
    }

    if (m_agentCpuLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentCpuLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentCpuLimit.c_str(), allocator).Move(), allocator);
    }

    if (m_agentMemRequestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentMemRequest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentMemRequest.c_str(), allocator).Move(), allocator);
    }

    if (m_agentMemLimitHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AgentMemLimit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_agentMemLimit.c_str(), allocator).Move(), allocator);
    }

    if (m_fullImagePathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FullImagePath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fullImagePath.c_str(), allocator).Move(), allocator);
    }

    if (m_containerNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ContainerName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_containerName.c_str(), allocator).Move(), allocator);
    }

    if (m_allEnvsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllEnvs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_allEnvs.begin(); itr != m_allEnvs.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_allVolumeMountInfosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllVolumeMountInfos";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_allVolumeMountInfos.begin(); itr != m_allVolumeMountInfos.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_enableTelemetryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EnableTelemetry";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_enableTelemetry, allocator);
    }

}


vector<string> ObservabilityConfig::GetBusinessLogConfigIdList() const
{
    return m_businessLogConfigIdList;
}

void ObservabilityConfig::SetBusinessLogConfigIdList(const vector<string>& _businessLogConfigIdList)
{
    m_businessLogConfigIdList = _businessLogConfigIdList;
    m_businessLogConfigIdListHasBeenSet = true;
}

bool ObservabilityConfig::BusinessLogConfigIdListHasBeenSet() const
{
    return m_businessLogConfigIdListHasBeenSet;
}

vector<string> ObservabilityConfig::GetBusinessLogDeliveryConfigIdList() const
{
    return m_businessLogDeliveryConfigIdList;
}

void ObservabilityConfig::SetBusinessLogDeliveryConfigIdList(const vector<string>& _businessLogDeliveryConfigIdList)
{
    m_businessLogDeliveryConfigIdList = _businessLogDeliveryConfigIdList;
    m_businessLogDeliveryConfigIdListHasBeenSet = true;
}

bool ObservabilityConfig::BusinessLogDeliveryConfigIdListHasBeenSet() const
{
    return m_businessLogDeliveryConfigIdListHasBeenSet;
}

string ObservabilityConfig::GetAgentCpuRequest() const
{
    return m_agentCpuRequest;
}

void ObservabilityConfig::SetAgentCpuRequest(const string& _agentCpuRequest)
{
    m_agentCpuRequest = _agentCpuRequest;
    m_agentCpuRequestHasBeenSet = true;
}

bool ObservabilityConfig::AgentCpuRequestHasBeenSet() const
{
    return m_agentCpuRequestHasBeenSet;
}

string ObservabilityConfig::GetAgentCpuLimit() const
{
    return m_agentCpuLimit;
}

void ObservabilityConfig::SetAgentCpuLimit(const string& _agentCpuLimit)
{
    m_agentCpuLimit = _agentCpuLimit;
    m_agentCpuLimitHasBeenSet = true;
}

bool ObservabilityConfig::AgentCpuLimitHasBeenSet() const
{
    return m_agentCpuLimitHasBeenSet;
}

string ObservabilityConfig::GetAgentMemRequest() const
{
    return m_agentMemRequest;
}

void ObservabilityConfig::SetAgentMemRequest(const string& _agentMemRequest)
{
    m_agentMemRequest = _agentMemRequest;
    m_agentMemRequestHasBeenSet = true;
}

bool ObservabilityConfig::AgentMemRequestHasBeenSet() const
{
    return m_agentMemRequestHasBeenSet;
}

string ObservabilityConfig::GetAgentMemLimit() const
{
    return m_agentMemLimit;
}

void ObservabilityConfig::SetAgentMemLimit(const string& _agentMemLimit)
{
    m_agentMemLimit = _agentMemLimit;
    m_agentMemLimitHasBeenSet = true;
}

bool ObservabilityConfig::AgentMemLimitHasBeenSet() const
{
    return m_agentMemLimitHasBeenSet;
}

string ObservabilityConfig::GetFullImagePath() const
{
    return m_fullImagePath;
}

void ObservabilityConfig::SetFullImagePath(const string& _fullImagePath)
{
    m_fullImagePath = _fullImagePath;
    m_fullImagePathHasBeenSet = true;
}

bool ObservabilityConfig::FullImagePathHasBeenSet() const
{
    return m_fullImagePathHasBeenSet;
}

string ObservabilityConfig::GetContainerName() const
{
    return m_containerName;
}

void ObservabilityConfig::SetContainerName(const string& _containerName)
{
    m_containerName = _containerName;
    m_containerNameHasBeenSet = true;
}

bool ObservabilityConfig::ContainerNameHasBeenSet() const
{
    return m_containerNameHasBeenSet;
}

vector<Env> ObservabilityConfig::GetAllEnvs() const
{
    return m_allEnvs;
}

void ObservabilityConfig::SetAllEnvs(const vector<Env>& _allEnvs)
{
    m_allEnvs = _allEnvs;
    m_allEnvsHasBeenSet = true;
}

bool ObservabilityConfig::AllEnvsHasBeenSet() const
{
    return m_allEnvsHasBeenSet;
}

vector<VolumeMountInfo> ObservabilityConfig::GetAllVolumeMountInfos() const
{
    return m_allVolumeMountInfos;
}

void ObservabilityConfig::SetAllVolumeMountInfos(const vector<VolumeMountInfo>& _allVolumeMountInfos)
{
    m_allVolumeMountInfos = _allVolumeMountInfos;
    m_allVolumeMountInfosHasBeenSet = true;
}

bool ObservabilityConfig::AllVolumeMountInfosHasBeenSet() const
{
    return m_allVolumeMountInfosHasBeenSet;
}

bool ObservabilityConfig::GetEnableTelemetry() const
{
    return m_enableTelemetry;
}

void ObservabilityConfig::SetEnableTelemetry(const bool& _enableTelemetry)
{
    m_enableTelemetry = _enableTelemetry;
    m_enableTelemetryHasBeenSet = true;
}

bool ObservabilityConfig::EnableTelemetryHasBeenSet() const
{
    return m_enableTelemetryHasBeenSet;
}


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

#include <tencentcloud/rum/v20210622/model/TDEMApmBinding.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Rum::V20210622::Model;
using namespace std;

TDEMApmBinding::TDEMApmBinding() :
    m_idHasBeenSet(false),
    m_apmRegionIdHasBeenSet(false),
    m_apmRegionHasBeenSet(false),
    m_apmInstanceIdHasBeenSet(false),
    m_apmInstanceNameHasBeenSet(false)
{
}

CoreInternalOutcome TDEMApmBinding::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TDEMApmBinding.Id` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_id = value["Id"].GetInt64();
        m_idHasBeenSet = true;
    }

    if (value.HasMember("ApmRegionId") && !value["ApmRegionId"].IsNull())
    {
        if (!value["ApmRegionId"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `TDEMApmBinding.ApmRegionId` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_apmRegionId = value["ApmRegionId"].GetInt64();
        m_apmRegionIdHasBeenSet = true;
    }

    if (value.HasMember("ApmRegion") && !value["ApmRegion"].IsNull())
    {
        if (!value["ApmRegion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TDEMApmBinding.ApmRegion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_apmRegion = string(value["ApmRegion"].GetString());
        m_apmRegionHasBeenSet = true;
    }

    if (value.HasMember("ApmInstanceId") && !value["ApmInstanceId"].IsNull())
    {
        if (!value["ApmInstanceId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TDEMApmBinding.ApmInstanceId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_apmInstanceId = string(value["ApmInstanceId"].GetString());
        m_apmInstanceIdHasBeenSet = true;
    }

    if (value.HasMember("ApmInstanceName") && !value["ApmInstanceName"].IsNull())
    {
        if (!value["ApmInstanceName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `TDEMApmBinding.ApmInstanceName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_apmInstanceName = string(value["ApmInstanceName"].GetString());
        m_apmInstanceNameHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void TDEMApmBinding::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_id, allocator);
    }

    if (m_apmRegionIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApmRegionId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_apmRegionId, allocator);
    }

    if (m_apmRegionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApmRegion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_apmRegion.c_str(), allocator).Move(), allocator);
    }

    if (m_apmInstanceIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApmInstanceId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_apmInstanceId.c_str(), allocator).Move(), allocator);
    }

    if (m_apmInstanceNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ApmInstanceName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_apmInstanceName.c_str(), allocator).Move(), allocator);
    }

}


int64_t TDEMApmBinding::GetId() const
{
    return m_id;
}

void TDEMApmBinding::SetId(const int64_t& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool TDEMApmBinding::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

int64_t TDEMApmBinding::GetApmRegionId() const
{
    return m_apmRegionId;
}

void TDEMApmBinding::SetApmRegionId(const int64_t& _apmRegionId)
{
    m_apmRegionId = _apmRegionId;
    m_apmRegionIdHasBeenSet = true;
}

bool TDEMApmBinding::ApmRegionIdHasBeenSet() const
{
    return m_apmRegionIdHasBeenSet;
}

string TDEMApmBinding::GetApmRegion() const
{
    return m_apmRegion;
}

void TDEMApmBinding::SetApmRegion(const string& _apmRegion)
{
    m_apmRegion = _apmRegion;
    m_apmRegionHasBeenSet = true;
}

bool TDEMApmBinding::ApmRegionHasBeenSet() const
{
    return m_apmRegionHasBeenSet;
}

string TDEMApmBinding::GetApmInstanceId() const
{
    return m_apmInstanceId;
}

void TDEMApmBinding::SetApmInstanceId(const string& _apmInstanceId)
{
    m_apmInstanceId = _apmInstanceId;
    m_apmInstanceIdHasBeenSet = true;
}

bool TDEMApmBinding::ApmInstanceIdHasBeenSet() const
{
    return m_apmInstanceIdHasBeenSet;
}

string TDEMApmBinding::GetApmInstanceName() const
{
    return m_apmInstanceName;
}

void TDEMApmBinding::SetApmInstanceName(const string& _apmInstanceName)
{
    m_apmInstanceName = _apmInstanceName;
    m_apmInstanceNameHasBeenSet = true;
}

bool TDEMApmBinding::ApmInstanceNameHasBeenSet() const
{
    return m_apmInstanceNameHasBeenSet;
}


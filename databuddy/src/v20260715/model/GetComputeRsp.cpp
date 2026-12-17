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

#include <tencentcloud/databuddy/v20260715/model/GetComputeRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

GetComputeRsp::GetComputeRsp() :
    m_accessInfosHasBeenSet(false),
    m_basicInfoHasBeenSet(false),
    m_billTypeHasBeenSet(false),
    m_capabilitiesHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_creatorHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_engineIdHasBeenSet(false),
    m_engineRegionHasBeenSet(false),
    m_expirationTimeHasBeenSet(false),
    m_payInfoHasBeenSet(false),
    m_resourceConfigHasBeenSet(false),
    m_updateTimeHasBeenSet(false)
{
}

CoreInternalOutcome GetComputeRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("AccessInfos") && !value["AccessInfos"].IsNull())
    {
        if (!value["AccessInfos"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.AccessInfos` is not array type"));

        const rapidjson::Value &tmpValue = value["AccessInfos"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ComputeAccessInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_accessInfos.push_back(item);
        }
        m_accessInfosHasBeenSet = true;
    }

    if (value.HasMember("BasicInfo") && !value["BasicInfo"].IsNull())
    {
        if (!value["BasicInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.BasicInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_basicInfo.Deserialize(value["BasicInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_basicInfoHasBeenSet = true;
    }

    if (value.HasMember("BillType") && !value["BillType"].IsNull())
    {
        if (!value["BillType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.BillType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_billType = string(value["BillType"].GetString());
        m_billTypeHasBeenSet = true;
    }

    if (value.HasMember("Capabilities") && !value["Capabilities"].IsNull())
    {
        if (!value["Capabilities"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.Capabilities` is not array type"));

        const rapidjson::Value &tmpValue = value["Capabilities"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_capabilities.push_back((*itr).GetString());
        }
        m_capabilitiesHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("Creator") && !value["Creator"].IsNull())
    {
        if (!value["Creator"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.Creator` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_creator = string(value["Creator"].GetString());
        m_creatorHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("EngineId") && !value["EngineId"].IsNull())
    {
        if (!value["EngineId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.EngineId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_engineId = string(value["EngineId"].GetString());
        m_engineIdHasBeenSet = true;
    }

    if (value.HasMember("EngineRegion") && !value["EngineRegion"].IsNull())
    {
        if (!value["EngineRegion"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.EngineRegion` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_engineRegion = string(value["EngineRegion"].GetString());
        m_engineRegionHasBeenSet = true;
    }

    if (value.HasMember("ExpirationTime") && !value["ExpirationTime"].IsNull())
    {
        if (!value["ExpirationTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.ExpirationTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expirationTime = string(value["ExpirationTime"].GetString());
        m_expirationTimeHasBeenSet = true;
    }

    if (value.HasMember("PayInfo") && !value["PayInfo"].IsNull())
    {
        if (!value["PayInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.PayInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_payInfo.Deserialize(value["PayInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_payInfoHasBeenSet = true;
    }

    if (value.HasMember("ResourceConfig") && !value["ResourceConfig"].IsNull())
    {
        if (!value["ResourceConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.ResourceConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resourceConfig.Deserialize(value["ResourceConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourceConfigHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetComputeRsp.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void GetComputeRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_accessInfosHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AccessInfos";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_accessInfos.begin(); itr != m_accessInfos.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_basicInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BasicInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_basicInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_billTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BillType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_billType.c_str(), allocator).Move(), allocator);
    }

    if (m_capabilitiesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Capabilities";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_capabilities.begin(); itr != m_capabilities.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_creatorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Creator";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_creator.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_engineIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EngineId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_engineId.c_str(), allocator).Move(), allocator);
    }

    if (m_engineRegionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EngineRegion";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_engineRegion.c_str(), allocator).Move(), allocator);
    }

    if (m_expirationTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpirationTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expirationTime.c_str(), allocator).Move(), allocator);
    }

    if (m_payInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PayInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_payInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_resourceConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resourceConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

}


vector<ComputeAccessInfo> GetComputeRsp::GetAccessInfos() const
{
    return m_accessInfos;
}

void GetComputeRsp::SetAccessInfos(const vector<ComputeAccessInfo>& _accessInfos)
{
    m_accessInfos = _accessInfos;
    m_accessInfosHasBeenSet = true;
}

bool GetComputeRsp::AccessInfosHasBeenSet() const
{
    return m_accessInfosHasBeenSet;
}

ComputeBasicInfo GetComputeRsp::GetBasicInfo() const
{
    return m_basicInfo;
}

void GetComputeRsp::SetBasicInfo(const ComputeBasicInfo& _basicInfo)
{
    m_basicInfo = _basicInfo;
    m_basicInfoHasBeenSet = true;
}

bool GetComputeRsp::BasicInfoHasBeenSet() const
{
    return m_basicInfoHasBeenSet;
}

string GetComputeRsp::GetBillType() const
{
    return m_billType;
}

void GetComputeRsp::SetBillType(const string& _billType)
{
    m_billType = _billType;
    m_billTypeHasBeenSet = true;
}

bool GetComputeRsp::BillTypeHasBeenSet() const
{
    return m_billTypeHasBeenSet;
}

vector<string> GetComputeRsp::GetCapabilities() const
{
    return m_capabilities;
}

void GetComputeRsp::SetCapabilities(const vector<string>& _capabilities)
{
    m_capabilities = _capabilities;
    m_capabilitiesHasBeenSet = true;
}

bool GetComputeRsp::CapabilitiesHasBeenSet() const
{
    return m_capabilitiesHasBeenSet;
}

string GetComputeRsp::GetCreateTime() const
{
    return m_createTime;
}

void GetComputeRsp::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool GetComputeRsp::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string GetComputeRsp::GetCreator() const
{
    return m_creator;
}

void GetComputeRsp::SetCreator(const string& _creator)
{
    m_creator = _creator;
    m_creatorHasBeenSet = true;
}

bool GetComputeRsp::CreatorHasBeenSet() const
{
    return m_creatorHasBeenSet;
}

string GetComputeRsp::GetDescription() const
{
    return m_description;
}

void GetComputeRsp::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool GetComputeRsp::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string GetComputeRsp::GetEngineId() const
{
    return m_engineId;
}

void GetComputeRsp::SetEngineId(const string& _engineId)
{
    m_engineId = _engineId;
    m_engineIdHasBeenSet = true;
}

bool GetComputeRsp::EngineIdHasBeenSet() const
{
    return m_engineIdHasBeenSet;
}

string GetComputeRsp::GetEngineRegion() const
{
    return m_engineRegion;
}

void GetComputeRsp::SetEngineRegion(const string& _engineRegion)
{
    m_engineRegion = _engineRegion;
    m_engineRegionHasBeenSet = true;
}

bool GetComputeRsp::EngineRegionHasBeenSet() const
{
    return m_engineRegionHasBeenSet;
}

string GetComputeRsp::GetExpirationTime() const
{
    return m_expirationTime;
}

void GetComputeRsp::SetExpirationTime(const string& _expirationTime)
{
    m_expirationTime = _expirationTime;
    m_expirationTimeHasBeenSet = true;
}

bool GetComputeRsp::ExpirationTimeHasBeenSet() const
{
    return m_expirationTimeHasBeenSet;
}

PayInfoOpenAPI GetComputeRsp::GetPayInfo() const
{
    return m_payInfo;
}

void GetComputeRsp::SetPayInfo(const PayInfoOpenAPI& _payInfo)
{
    m_payInfo = _payInfo;
    m_payInfoHasBeenSet = true;
}

bool GetComputeRsp::PayInfoHasBeenSet() const
{
    return m_payInfoHasBeenSet;
}

ComputeConfig GetComputeRsp::GetResourceConfig() const
{
    return m_resourceConfig;
}

void GetComputeRsp::SetResourceConfig(const ComputeConfig& _resourceConfig)
{
    m_resourceConfig = _resourceConfig;
    m_resourceConfigHasBeenSet = true;
}

bool GetComputeRsp::ResourceConfigHasBeenSet() const
{
    return m_resourceConfigHasBeenSet;
}

string GetComputeRsp::GetUpdateTime() const
{
    return m_updateTime;
}

void GetComputeRsp::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool GetComputeRsp::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}


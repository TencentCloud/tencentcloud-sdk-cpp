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

#include <tencentcloud/cngw/v20230418/model/AIGWMAGInfo.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

AIGWMAGInfo::AIGWMAGInfo() :
    m_magIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_modelNamesHasBeenSet(false),
    m_modelCountHasBeenSet(false),
    m_referencedByCountHasBeenSet(false),
    m_createdAtHasBeenSet(false),
    m_updatedAtHasBeenSet(false),
    m_allowedModelsHasBeenSet(false)
{
}

CoreInternalOutcome AIGWMAGInfo::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("MagId") && !value["MagId"].IsNull())
    {
        if (!value["MagId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.MagId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_magId = string(value["MagId"].GetString());
        m_magIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("ModelNames") && !value["ModelNames"].IsNull())
    {
        if (!value["ModelNames"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.ModelNames` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelNames"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_modelNames.push_back((*itr).GetString());
        }
        m_modelNamesHasBeenSet = true;
    }

    if (value.HasMember("ModelCount") && !value["ModelCount"].IsNull())
    {
        if (!value["ModelCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.ModelCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_modelCount = value["ModelCount"].GetUint64();
        m_modelCountHasBeenSet = true;
    }

    if (value.HasMember("ReferencedByCount") && !value["ReferencedByCount"].IsNull())
    {
        if (!value["ReferencedByCount"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.ReferencedByCount` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_referencedByCount = value["ReferencedByCount"].GetUint64();
        m_referencedByCountHasBeenSet = true;
    }

    if (value.HasMember("CreatedAt") && !value["CreatedAt"].IsNull())
    {
        if (!value["CreatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.CreatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createdAt = string(value["CreatedAt"].GetString());
        m_createdAtHasBeenSet = true;
    }

    if (value.HasMember("UpdatedAt") && !value["UpdatedAt"].IsNull())
    {
        if (!value["UpdatedAt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.UpdatedAt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updatedAt = string(value["UpdatedAt"].GetString());
        m_updatedAtHasBeenSet = true;
    }

    if (value.HasMember("AllowedModels") && !value["AllowedModels"].IsNull())
    {
        if (!value["AllowedModels"].IsArray())
            return CoreInternalOutcome(Core::Error("response `AIGWMAGInfo.AllowedModels` is not array type"));

        const rapidjson::Value &tmpValue = value["AllowedModels"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            AIGWAllowedModel item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_allowedModels.push_back(item);
        }
        m_allowedModelsHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void AIGWMAGInfo::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_magIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MagId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_magId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelNames";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_modelNames.begin(); itr != m_modelNames.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_modelCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_modelCount, allocator);
    }

    if (m_referencedByCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ReferencedByCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_referencedByCount, allocator);
    }

    if (m_createdAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createdAt.c_str(), allocator).Move(), allocator);
    }

    if (m_updatedAtHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdatedAt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updatedAt.c_str(), allocator).Move(), allocator);
    }

    if (m_allowedModelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AllowedModels";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_allowedModels.begin(); itr != m_allowedModels.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

}


string AIGWMAGInfo::GetMagId() const
{
    return m_magId;
}

void AIGWMAGInfo::SetMagId(const string& _magId)
{
    m_magId = _magId;
    m_magIdHasBeenSet = true;
}

bool AIGWMAGInfo::MagIdHasBeenSet() const
{
    return m_magIdHasBeenSet;
}

string AIGWMAGInfo::GetName() const
{
    return m_name;
}

void AIGWMAGInfo::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool AIGWMAGInfo::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string AIGWMAGInfo::GetDescription() const
{
    return m_description;
}

void AIGWMAGInfo::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool AIGWMAGInfo::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

vector<string> AIGWMAGInfo::GetModelNames() const
{
    return m_modelNames;
}

void AIGWMAGInfo::SetModelNames(const vector<string>& _modelNames)
{
    m_modelNames = _modelNames;
    m_modelNamesHasBeenSet = true;
}

bool AIGWMAGInfo::ModelNamesHasBeenSet() const
{
    return m_modelNamesHasBeenSet;
}

uint64_t AIGWMAGInfo::GetModelCount() const
{
    return m_modelCount;
}

void AIGWMAGInfo::SetModelCount(const uint64_t& _modelCount)
{
    m_modelCount = _modelCount;
    m_modelCountHasBeenSet = true;
}

bool AIGWMAGInfo::ModelCountHasBeenSet() const
{
    return m_modelCountHasBeenSet;
}

uint64_t AIGWMAGInfo::GetReferencedByCount() const
{
    return m_referencedByCount;
}

void AIGWMAGInfo::SetReferencedByCount(const uint64_t& _referencedByCount)
{
    m_referencedByCount = _referencedByCount;
    m_referencedByCountHasBeenSet = true;
}

bool AIGWMAGInfo::ReferencedByCountHasBeenSet() const
{
    return m_referencedByCountHasBeenSet;
}

string AIGWMAGInfo::GetCreatedAt() const
{
    return m_createdAt;
}

void AIGWMAGInfo::SetCreatedAt(const string& _createdAt)
{
    m_createdAt = _createdAt;
    m_createdAtHasBeenSet = true;
}

bool AIGWMAGInfo::CreatedAtHasBeenSet() const
{
    return m_createdAtHasBeenSet;
}

string AIGWMAGInfo::GetUpdatedAt() const
{
    return m_updatedAt;
}

void AIGWMAGInfo::SetUpdatedAt(const string& _updatedAt)
{
    m_updatedAt = _updatedAt;
    m_updatedAtHasBeenSet = true;
}

bool AIGWMAGInfo::UpdatedAtHasBeenSet() const
{
    return m_updatedAtHasBeenSet;
}

vector<AIGWAllowedModel> AIGWMAGInfo::GetAllowedModels() const
{
    return m_allowedModels;
}

void AIGWMAGInfo::SetAllowedModels(const vector<AIGWAllowedModel>& _allowedModels)
{
    m_allowedModels = _allowedModels;
    m_allowedModelsHasBeenSet = true;
}

bool AIGWMAGInfo::AllowedModelsHasBeenSet() const
{
    return m_allowedModelsHasBeenSet;
}


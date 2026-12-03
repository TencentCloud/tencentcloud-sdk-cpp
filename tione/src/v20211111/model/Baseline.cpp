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

#include <tencentcloud/tione/v20211111/model/Baseline.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

Baseline::Baseline() :
    m_baselineIdHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_creatorHasBeenSet(false),
    m_administratorListHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_modelNameHasBeenSet(false),
    m_supplierNameHasBeenSet(false),
    m_taskIdHasBeenSet(false),
    m_evaluationSetBaselineListHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_gPUTypeHasBeenSet(false),
    m_evaluationModelInfoIdHasBeenSet(false),
    m_supplierIdHasBeenSet(false)
{
}

CoreInternalOutcome Baseline::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("BaselineId") && !value["BaselineId"].IsNull())
    {
        if (!value["BaselineId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.BaselineId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_baselineId = string(value["BaselineId"].GetString());
        m_baselineIdHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("Creator") && !value["Creator"].IsNull())
    {
        if (!value["Creator"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.Creator` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_creator.Deserialize(value["Creator"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_creatorHasBeenSet = true;
    }

    if (value.HasMember("AdministratorList") && !value["AdministratorList"].IsNull())
    {
        if (!value["AdministratorList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Baseline.AdministratorList` is not array type"));

        const rapidjson::Value &tmpValue = value["AdministratorList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            UserBriefInfo item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_administratorList.push_back(item);
        }
        m_administratorListHasBeenSet = true;
    }

    if (value.HasMember("Description") && !value["Description"].IsNull())
    {
        if (!value["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("ModelName") && !value["ModelName"].IsNull())
    {
        if (!value["ModelName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.ModelName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelName = string(value["ModelName"].GetString());
        m_modelNameHasBeenSet = true;
    }

    if (value.HasMember("SupplierName") && !value["SupplierName"].IsNull())
    {
        if (!value["SupplierName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.SupplierName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierName = string(value["SupplierName"].GetString());
        m_supplierNameHasBeenSet = true;
    }

    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSetBaselineList") && !value["EvaluationSetBaselineList"].IsNull())
    {
        if (!value["EvaluationSetBaselineList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Baseline.EvaluationSetBaselineList` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationSetBaselineList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationSetBaseline item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_evaluationSetBaselineList.push_back(item);
        }
        m_evaluationSetBaselineListHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("GPUType") && !value["GPUType"].IsNull())
    {
        if (!value["GPUType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.GPUType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gPUType = string(value["GPUType"].GetString());
        m_gPUTypeHasBeenSet = true;
    }

    if (value.HasMember("EvaluationModelInfoId") && !value["EvaluationModelInfoId"].IsNull())
    {
        if (!value["EvaluationModelInfoId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.EvaluationModelInfoId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationModelInfoId = string(value["EvaluationModelInfoId"].GetString());
        m_evaluationModelInfoIdHasBeenSet = true;
    }

    if (value.HasMember("SupplierId") && !value["SupplierId"].IsNull())
    {
        if (!value["SupplierId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Baseline.SupplierId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierId = string(value["SupplierId"].GetString());
        m_supplierIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void Baseline::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_baselineIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BaselineId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_baselineId.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_creatorHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Creator";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_creator.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_administratorListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "AdministratorList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_administratorList.begin(); itr != m_administratorList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_modelNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelName.c_str(), allocator).Move(), allocator);
    }

    if (m_supplierNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierName.c_str(), allocator).Move(), allocator);
    }

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationSetBaselineListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetBaselineList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_evaluationSetBaselineList.begin(); itr != m_evaluationSetBaselineList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_versionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Version";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_version.c_str(), allocator).Move(), allocator);
    }

    if (m_gPUTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GPUType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gPUType.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationModelInfoIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationModelInfoId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationModelInfoId.c_str(), allocator).Move(), allocator);
    }

    if (m_supplierIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierId.c_str(), allocator).Move(), allocator);
    }

}


string Baseline::GetBaselineId() const
{
    return m_baselineId;
}

void Baseline::SetBaselineId(const string& _baselineId)
{
    m_baselineId = _baselineId;
    m_baselineIdHasBeenSet = true;
}

bool Baseline::BaselineIdHasBeenSet() const
{
    return m_baselineIdHasBeenSet;
}

string Baseline::GetSource() const
{
    return m_source;
}

void Baseline::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool Baseline::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

string Baseline::GetName() const
{
    return m_name;
}

void Baseline::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool Baseline::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string Baseline::GetCategory() const
{
    return m_category;
}

void Baseline::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool Baseline::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

UserBriefInfo Baseline::GetCreator() const
{
    return m_creator;
}

void Baseline::SetCreator(const UserBriefInfo& _creator)
{
    m_creator = _creator;
    m_creatorHasBeenSet = true;
}

bool Baseline::CreatorHasBeenSet() const
{
    return m_creatorHasBeenSet;
}

vector<UserBriefInfo> Baseline::GetAdministratorList() const
{
    return m_administratorList;
}

void Baseline::SetAdministratorList(const vector<UserBriefInfo>& _administratorList)
{
    m_administratorList = _administratorList;
    m_administratorListHasBeenSet = true;
}

bool Baseline::AdministratorListHasBeenSet() const
{
    return m_administratorListHasBeenSet;
}

string Baseline::GetDescription() const
{
    return m_description;
}

void Baseline::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool Baseline::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string Baseline::GetUpdateTime() const
{
    return m_updateTime;
}

void Baseline::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool Baseline::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string Baseline::GetModelName() const
{
    return m_modelName;
}

void Baseline::SetModelName(const string& _modelName)
{
    m_modelName = _modelName;
    m_modelNameHasBeenSet = true;
}

bool Baseline::ModelNameHasBeenSet() const
{
    return m_modelNameHasBeenSet;
}

string Baseline::GetSupplierName() const
{
    return m_supplierName;
}

void Baseline::SetSupplierName(const string& _supplierName)
{
    m_supplierName = _supplierName;
    m_supplierNameHasBeenSet = true;
}

bool Baseline::SupplierNameHasBeenSet() const
{
    return m_supplierNameHasBeenSet;
}

string Baseline::GetTaskId() const
{
    return m_taskId;
}

void Baseline::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool Baseline::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

vector<EvaluationSetBaseline> Baseline::GetEvaluationSetBaselineList() const
{
    return m_evaluationSetBaselineList;
}

void Baseline::SetEvaluationSetBaselineList(const vector<EvaluationSetBaseline>& _evaluationSetBaselineList)
{
    m_evaluationSetBaselineList = _evaluationSetBaselineList;
    m_evaluationSetBaselineListHasBeenSet = true;
}

bool Baseline::EvaluationSetBaselineListHasBeenSet() const
{
    return m_evaluationSetBaselineListHasBeenSet;
}

string Baseline::GetCreateTime() const
{
    return m_createTime;
}

void Baseline::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool Baseline::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string Baseline::GetVersion() const
{
    return m_version;
}

void Baseline::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool Baseline::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string Baseline::GetGPUType() const
{
    return m_gPUType;
}

void Baseline::SetGPUType(const string& _gPUType)
{
    m_gPUType = _gPUType;
    m_gPUTypeHasBeenSet = true;
}

bool Baseline::GPUTypeHasBeenSet() const
{
    return m_gPUTypeHasBeenSet;
}

string Baseline::GetEvaluationModelInfoId() const
{
    return m_evaluationModelInfoId;
}

void Baseline::SetEvaluationModelInfoId(const string& _evaluationModelInfoId)
{
    m_evaluationModelInfoId = _evaluationModelInfoId;
    m_evaluationModelInfoIdHasBeenSet = true;
}

bool Baseline::EvaluationModelInfoIdHasBeenSet() const
{
    return m_evaluationModelInfoIdHasBeenSet;
}

string Baseline::GetSupplierId() const
{
    return m_supplierId;
}

void Baseline::SetSupplierId(const string& _supplierId)
{
    m_supplierId = _supplierId;
    m_supplierIdHasBeenSet = true;
}

bool Baseline::SupplierIdHasBeenSet() const
{
    return m_supplierIdHasBeenSet;
}


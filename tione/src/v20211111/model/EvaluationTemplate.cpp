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

#include <tencentcloud/tione/v20211111/model/EvaluationTemplate.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationTemplate::EvaluationTemplate() :
    m_evaluationTemplateIdHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_evaluationSetReferenceListHasBeenSet(false),
    m_evaluationSetListHasBeenSet(false),
    m_creatorHasBeenSet(false),
    m_administratorListHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_repetitionHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_performanceEvaluationConfigListHasBeenSet(false),
    m_jobResourceHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationTemplate::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvaluationTemplateId") && !value["EvaluationTemplateId"].IsNull())
    {
        if (!value["EvaluationTemplateId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.EvaluationTemplateId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationTemplateId = string(value["EvaluationTemplateId"].GetString());
        m_evaluationTemplateIdHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSetReferenceList") && !value["EvaluationSetReferenceList"].IsNull())
    {
        if (!value["EvaluationSetReferenceList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.EvaluationSetReferenceList` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationSetReferenceList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationSetReference item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_evaluationSetReferenceList.push_back(item);
        }
        m_evaluationSetReferenceListHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSetList") && !value["EvaluationSetList"].IsNull())
    {
        if (!value["EvaluationSetList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.EvaluationSetList` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationSetList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationSet item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_evaluationSetList.push_back(item);
        }
        m_evaluationSetListHasBeenSet = true;
    }

    if (value.HasMember("Creator") && !value["Creator"].IsNull())
    {
        if (!value["Creator"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.Creator` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.AdministratorList` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("Repetition") && !value["Repetition"].IsNull())
    {
        if (!value["Repetition"].IsUint64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.Repetition` IsUint64=false incorrectly").SetRequestId(requestId));
        }
        m_repetition = value["Repetition"].GetUint64();
        m_repetitionHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("PerformanceEvaluationConfigList") && !value["PerformanceEvaluationConfigList"].IsNull())
    {
        if (!value["PerformanceEvaluationConfigList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.PerformanceEvaluationConfigList` is not array type"));

        const rapidjson::Value &tmpValue = value["PerformanceEvaluationConfigList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            PerformanceEvaluationConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_performanceEvaluationConfigList.push_back(item);
        }
        m_performanceEvaluationConfigListHasBeenSet = true;
    }

    if (value.HasMember("JobResource") && !value["JobResource"].IsNull())
    {
        if (!value["JobResource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate.JobResource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_jobResource.Deserialize(value["JobResource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_jobResourceHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationTemplate::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evaluationTemplateIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplateId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationTemplateId.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_evaluationSetReferenceListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetReferenceList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_evaluationSetReferenceList.begin(); itr != m_evaluationSetReferenceList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_evaluationSetListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_evaluationSetList.begin(); itr != m_evaluationSetList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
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

    if (m_repetitionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Repetition";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_repetition, allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_performanceEvaluationConfigListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PerformanceEvaluationConfigList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_performanceEvaluationConfigList.begin(); itr != m_performanceEvaluationConfigList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_jobResourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobResource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_jobResource.ToJsonObject(value[key.c_str()], allocator);
    }

}


string EvaluationTemplate::GetEvaluationTemplateId() const
{
    return m_evaluationTemplateId;
}

void EvaluationTemplate::SetEvaluationTemplateId(const string& _evaluationTemplateId)
{
    m_evaluationTemplateId = _evaluationTemplateId;
    m_evaluationTemplateIdHasBeenSet = true;
}

bool EvaluationTemplate::EvaluationTemplateIdHasBeenSet() const
{
    return m_evaluationTemplateIdHasBeenSet;
}

string EvaluationTemplate::GetCategory() const
{
    return m_category;
}

void EvaluationTemplate::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool EvaluationTemplate::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

string EvaluationTemplate::GetName() const
{
    return m_name;
}

void EvaluationTemplate::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool EvaluationTemplate::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

vector<EvaluationSetReference> EvaluationTemplate::GetEvaluationSetReferenceList() const
{
    return m_evaluationSetReferenceList;
}

void EvaluationTemplate::SetEvaluationSetReferenceList(const vector<EvaluationSetReference>& _evaluationSetReferenceList)
{
    m_evaluationSetReferenceList = _evaluationSetReferenceList;
    m_evaluationSetReferenceListHasBeenSet = true;
}

bool EvaluationTemplate::EvaluationSetReferenceListHasBeenSet() const
{
    return m_evaluationSetReferenceListHasBeenSet;
}

vector<EvaluationSet> EvaluationTemplate::GetEvaluationSetList() const
{
    return m_evaluationSetList;
}

void EvaluationTemplate::SetEvaluationSetList(const vector<EvaluationSet>& _evaluationSetList)
{
    m_evaluationSetList = _evaluationSetList;
    m_evaluationSetListHasBeenSet = true;
}

bool EvaluationTemplate::EvaluationSetListHasBeenSet() const
{
    return m_evaluationSetListHasBeenSet;
}

UserBriefInfo EvaluationTemplate::GetCreator() const
{
    return m_creator;
}

void EvaluationTemplate::SetCreator(const UserBriefInfo& _creator)
{
    m_creator = _creator;
    m_creatorHasBeenSet = true;
}

bool EvaluationTemplate::CreatorHasBeenSet() const
{
    return m_creatorHasBeenSet;
}

vector<UserBriefInfo> EvaluationTemplate::GetAdministratorList() const
{
    return m_administratorList;
}

void EvaluationTemplate::SetAdministratorList(const vector<UserBriefInfo>& _administratorList)
{
    m_administratorList = _administratorList;
    m_administratorListHasBeenSet = true;
}

bool EvaluationTemplate::AdministratorListHasBeenSet() const
{
    return m_administratorListHasBeenSet;
}

string EvaluationTemplate::GetDescription() const
{
    return m_description;
}

void EvaluationTemplate::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool EvaluationTemplate::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string EvaluationTemplate::GetUpdateTime() const
{
    return m_updateTime;
}

void EvaluationTemplate::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool EvaluationTemplate::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

uint64_t EvaluationTemplate::GetRepetition() const
{
    return m_repetition;
}

void EvaluationTemplate::SetRepetition(const uint64_t& _repetition)
{
    m_repetition = _repetition;
    m_repetitionHasBeenSet = true;
}

bool EvaluationTemplate::RepetitionHasBeenSet() const
{
    return m_repetitionHasBeenSet;
}

string EvaluationTemplate::GetCreateTime() const
{
    return m_createTime;
}

void EvaluationTemplate::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool EvaluationTemplate::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

vector<PerformanceEvaluationConfig> EvaluationTemplate::GetPerformanceEvaluationConfigList() const
{
    return m_performanceEvaluationConfigList;
}

void EvaluationTemplate::SetPerformanceEvaluationConfigList(const vector<PerformanceEvaluationConfig>& _performanceEvaluationConfigList)
{
    m_performanceEvaluationConfigList = _performanceEvaluationConfigList;
    m_performanceEvaluationConfigListHasBeenSet = true;
}

bool EvaluationTemplate::PerformanceEvaluationConfigListHasBeenSet() const
{
    return m_performanceEvaluationConfigListHasBeenSet;
}

EvaluationResource EvaluationTemplate::GetJobResource() const
{
    return m_jobResource;
}

void EvaluationTemplate::SetJobResource(const EvaluationResource& _jobResource)
{
    m_jobResource = _jobResource;
    m_jobResourceHasBeenSet = true;
}

bool EvaluationTemplate::JobResourceHasBeenSet() const
{
    return m_jobResourceHasBeenSet;
}


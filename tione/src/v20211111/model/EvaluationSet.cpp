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

#include <tencentcloud/tione/v20211111/model/EvaluationSet.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationSet::EvaluationSet() :
    m_evaluationSetIdHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_datasetHasBeenSet(false),
    m_creatorHasBeenSet(false),
    m_administratorListHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_keywordListHasBeenSet(false),
    m_updateTimeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_sourceHasBeenSet(false),
    m_resourceRemarkHasBeenSet(false),
    m_categoryHasBeenSet(false),
    m_performanceEvaluationMetricNameListHasBeenSet(false),
    m_datasetStatusHasBeenSet(false),
    m_datasetFailureReasonHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationSet::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("EvaluationSetId") && !value["EvaluationSetId"].IsNull())
    {
        if (!value["EvaluationSetId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.EvaluationSetId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationSetId = string(value["EvaluationSetId"].GetString());
        m_evaluationSetIdHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Dataset") && !value["Dataset"].IsNull())
    {
        if (!value["Dataset"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.Dataset` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_dataset.Deserialize(value["Dataset"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_datasetHasBeenSet = true;
    }

    if (value.HasMember("Creator") && !value["Creator"].IsNull())
    {
        if (!value["Creator"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.Creator` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.AdministratorList` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(value["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (value.HasMember("KeywordList") && !value["KeywordList"].IsNull())
    {
        if (!value["KeywordList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.KeywordList` is not array type"));

        const rapidjson::Value &tmpValue = value["KeywordList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_keywordList.push_back((*itr).GetString());
        }
        m_keywordListHasBeenSet = true;
    }

    if (value.HasMember("UpdateTime") && !value["UpdateTime"].IsNull())
    {
        if (!value["UpdateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.UpdateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_updateTime = string(value["UpdateTime"].GetString());
        m_updateTimeHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("Source") && !value["Source"].IsNull())
    {
        if (!value["Source"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.Source` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_source = string(value["Source"].GetString());
        m_sourceHasBeenSet = true;
    }

    if (value.HasMember("ResourceRemark") && !value["ResourceRemark"].IsNull())
    {
        if (!value["ResourceRemark"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.ResourceRemark` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceRemark = string(value["ResourceRemark"].GetString());
        m_resourceRemarkHasBeenSet = true;
    }

    if (value.HasMember("Category") && !value["Category"].IsNull())
    {
        if (!value["Category"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.Category` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_category = string(value["Category"].GetString());
        m_categoryHasBeenSet = true;
    }

    if (value.HasMember("PerformanceEvaluationMetricNameList") && !value["PerformanceEvaluationMetricNameList"].IsNull())
    {
        if (!value["PerformanceEvaluationMetricNameList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.PerformanceEvaluationMetricNameList` is not array type"));

        const rapidjson::Value &tmpValue = value["PerformanceEvaluationMetricNameList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricIntro item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_performanceEvaluationMetricNameList.push_back(item);
        }
        m_performanceEvaluationMetricNameListHasBeenSet = true;
    }

    if (value.HasMember("DatasetStatus") && !value["DatasetStatus"].IsNull())
    {
        if (!value["DatasetStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.DatasetStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetStatus = string(value["DatasetStatus"].GetString());
        m_datasetStatusHasBeenSet = true;
    }

    if (value.HasMember("DatasetFailureReason") && !value["DatasetFailureReason"].IsNull())
    {
        if (!value["DatasetFailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationSet.DatasetFailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetFailureReason = string(value["DatasetFailureReason"].GetString());
        m_datasetFailureReasonHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationSet::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_evaluationSetIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSetId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_evaluationSetId.c_str(), allocator).Move(), allocator);
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Dataset";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_dataset.ToJsonObject(value[key.c_str()], allocator);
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

    if (m_keywordListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "KeywordList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_keywordList.begin(); itr != m_keywordList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_updateTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "UpdateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_updateTime.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_sourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Source";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_source.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceRemarkHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceRemark";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceRemark.c_str(), allocator).Move(), allocator);
    }

    if (m_categoryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Category";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_category.c_str(), allocator).Move(), allocator);
    }

    if (m_performanceEvaluationMetricNameListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PerformanceEvaluationMetricNameList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_performanceEvaluationMetricNameList.begin(); itr != m_performanceEvaluationMetricNameList.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_datasetStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_datasetFailureReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetFailureReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetFailureReason.c_str(), allocator).Move(), allocator);
    }

}


string EvaluationSet::GetEvaluationSetId() const
{
    return m_evaluationSetId;
}

void EvaluationSet::SetEvaluationSetId(const string& _evaluationSetId)
{
    m_evaluationSetId = _evaluationSetId;
    m_evaluationSetIdHasBeenSet = true;
}

bool EvaluationSet::EvaluationSetIdHasBeenSet() const
{
    return m_evaluationSetIdHasBeenSet;
}

string EvaluationSet::GetMode() const
{
    return m_mode;
}

void EvaluationSet::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool EvaluationSet::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

string EvaluationSet::GetName() const
{
    return m_name;
}

void EvaluationSet::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool EvaluationSet::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

SimpleCFSConfig EvaluationSet::GetDataset() const
{
    return m_dataset;
}

void EvaluationSet::SetDataset(const SimpleCFSConfig& _dataset)
{
    m_dataset = _dataset;
    m_datasetHasBeenSet = true;
}

bool EvaluationSet::DatasetHasBeenSet() const
{
    return m_datasetHasBeenSet;
}

UserBriefInfo EvaluationSet::GetCreator() const
{
    return m_creator;
}

void EvaluationSet::SetCreator(const UserBriefInfo& _creator)
{
    m_creator = _creator;
    m_creatorHasBeenSet = true;
}

bool EvaluationSet::CreatorHasBeenSet() const
{
    return m_creatorHasBeenSet;
}

vector<UserBriefInfo> EvaluationSet::GetAdministratorList() const
{
    return m_administratorList;
}

void EvaluationSet::SetAdministratorList(const vector<UserBriefInfo>& _administratorList)
{
    m_administratorList = _administratorList;
    m_administratorListHasBeenSet = true;
}

bool EvaluationSet::AdministratorListHasBeenSet() const
{
    return m_administratorListHasBeenSet;
}

string EvaluationSet::GetDescription() const
{
    return m_description;
}

void EvaluationSet::SetDescription(const string& _description)
{
    m_description = _description;
    m_descriptionHasBeenSet = true;
}

bool EvaluationSet::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

vector<string> EvaluationSet::GetKeywordList() const
{
    return m_keywordList;
}

void EvaluationSet::SetKeywordList(const vector<string>& _keywordList)
{
    m_keywordList = _keywordList;
    m_keywordListHasBeenSet = true;
}

bool EvaluationSet::KeywordListHasBeenSet() const
{
    return m_keywordListHasBeenSet;
}

string EvaluationSet::GetUpdateTime() const
{
    return m_updateTime;
}

void EvaluationSet::SetUpdateTime(const string& _updateTime)
{
    m_updateTime = _updateTime;
    m_updateTimeHasBeenSet = true;
}

bool EvaluationSet::UpdateTimeHasBeenSet() const
{
    return m_updateTimeHasBeenSet;
}

string EvaluationSet::GetCreateTime() const
{
    return m_createTime;
}

void EvaluationSet::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool EvaluationSet::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string EvaluationSet::GetSource() const
{
    return m_source;
}

void EvaluationSet::SetSource(const string& _source)
{
    m_source = _source;
    m_sourceHasBeenSet = true;
}

bool EvaluationSet::SourceHasBeenSet() const
{
    return m_sourceHasBeenSet;
}

string EvaluationSet::GetResourceRemark() const
{
    return m_resourceRemark;
}

void EvaluationSet::SetResourceRemark(const string& _resourceRemark)
{
    m_resourceRemark = _resourceRemark;
    m_resourceRemarkHasBeenSet = true;
}

bool EvaluationSet::ResourceRemarkHasBeenSet() const
{
    return m_resourceRemarkHasBeenSet;
}

string EvaluationSet::GetCategory() const
{
    return m_category;
}

void EvaluationSet::SetCategory(const string& _category)
{
    m_category = _category;
    m_categoryHasBeenSet = true;
}

bool EvaluationSet::CategoryHasBeenSet() const
{
    return m_categoryHasBeenSet;
}

vector<MetricIntro> EvaluationSet::GetPerformanceEvaluationMetricNameList() const
{
    return m_performanceEvaluationMetricNameList;
}

void EvaluationSet::SetPerformanceEvaluationMetricNameList(const vector<MetricIntro>& _performanceEvaluationMetricNameList)
{
    m_performanceEvaluationMetricNameList = _performanceEvaluationMetricNameList;
    m_performanceEvaluationMetricNameListHasBeenSet = true;
}

bool EvaluationSet::PerformanceEvaluationMetricNameListHasBeenSet() const
{
    return m_performanceEvaluationMetricNameListHasBeenSet;
}

string EvaluationSet::GetDatasetStatus() const
{
    return m_datasetStatus;
}

void EvaluationSet::SetDatasetStatus(const string& _datasetStatus)
{
    m_datasetStatus = _datasetStatus;
    m_datasetStatusHasBeenSet = true;
}

bool EvaluationSet::DatasetStatusHasBeenSet() const
{
    return m_datasetStatusHasBeenSet;
}

string EvaluationSet::GetDatasetFailureReason() const
{
    return m_datasetFailureReason;
}

void EvaluationSet::SetDatasetFailureReason(const string& _datasetFailureReason)
{
    m_datasetFailureReason = _datasetFailureReason;
    m_datasetFailureReasonHasBeenSet = true;
}

bool EvaluationSet::DatasetFailureReasonHasBeenSet() const
{
    return m_datasetFailureReasonHasBeenSet;
}


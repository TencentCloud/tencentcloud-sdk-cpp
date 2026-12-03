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

#include <tencentcloud/tione/v20211111/model/ObjectiveEvaluation.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ObjectiveEvaluation::ObjectiveEvaluation() :
    m_taskIdHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_progressHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_failureReasonHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_chargeTypeHasBeenSet(false),
    m_resourceGroupIdHasBeenSet(false),
    m_resourcesHasBeenSet(false),
    m_instanceTypeHasBeenSet(false),
    m_resourceGroupNameHasBeenSet(false),
    m_failureCodeHasBeenSet(false),
    m_billingInfoHasBeenSet(false),
    m_businessStatusHasBeenSet(false),
    m_modelsHasBeenSet(false),
    m_datasetsHasBeenSet(false),
    m_evaluationSuitesHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_resourceGroupSWTypeHasBeenSet(false),
    m_durationInSecondsHasBeenSet(false),
    m_deployTypeHasBeenSet(false),
    m_instancePerReplicasHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_subUinHasBeenSet(false),
    m_subUinNameHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_eventsHasBeenSet(false),
    m_instanceTypeAliasHasBeenSet(false),
    m_createSourceHasBeenSet(false),
    m_judgingProgressHasBeenSet(false),
    m_firstCompletionTimeHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_jobResourceHasBeenSet(false),
    m_evaluationTemplateHasBeenSet(false),
    m_mainTaskIdHasBeenSet(false),
    m_executionSeqHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_isLatestHasBeenSet(false),
    m_executionRecordsHasBeenSet(false),
    m_resourceSupplyAttributeHasBeenSet(false),
    m_tiProjectIdHasBeenSet(false)
{
}

CoreInternalOutcome ObjectiveEvaluation::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Progress") && !value["Progress"].IsNull())
    {
        if (!value["Progress"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Progress` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_progress = value["Progress"].GetDouble();
        m_progressHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ChargeType") && !value["ChargeType"].IsNull())
    {
        if (!value["ChargeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.ChargeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_chargeType = string(value["ChargeType"].GetString());
        m_chargeTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupId") && !value["ResourceGroupId"].IsNull())
    {
        if (!value["ResourceGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.ResourceGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupId = string(value["ResourceGroupId"].GetString());
        m_resourceGroupIdHasBeenSet = true;
    }

    if (value.HasMember("Resources") && !value["Resources"].IsNull())
    {
        if (!value["Resources"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Resources` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resources.Deserialize(value["Resources"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourcesHasBeenSet = true;
    }

    if (value.HasMember("InstanceType") && !value["InstanceType"].IsNull())
    {
        if (!value["InstanceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.InstanceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceType = string(value["InstanceType"].GetString());
        m_instanceTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupName") && !value["ResourceGroupName"].IsNull())
    {
        if (!value["ResourceGroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.ResourceGroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupName = string(value["ResourceGroupName"].GetString());
        m_resourceGroupNameHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("BillingInfo") && !value["BillingInfo"].IsNull())
    {
        if (!value["BillingInfo"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.BillingInfo` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_billingInfo = string(value["BillingInfo"].GetString());
        m_billingInfoHasBeenSet = true;
    }

    if (value.HasMember("BusinessStatus") && !value["BusinessStatus"].IsNull())
    {
        if (!value["BusinessStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.BusinessStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_businessStatus = string(value["BusinessStatus"].GetString());
        m_businessStatusHasBeenSet = true;
    }

    if (value.HasMember("Models") && !value["Models"].IsNull())
    {
        if (!value["Models"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Models` is not array type"));

        const rapidjson::Value &tmpValue = value["Models"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvalModel item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_models.push_back(item);
        }
        m_modelsHasBeenSet = true;
    }

    if (value.HasMember("Datasets") && !value["Datasets"].IsNull())
    {
        if (!value["Datasets"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Datasets` is not array type"));

        const rapidjson::Value &tmpValue = value["Datasets"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            SimpleCFSConfig item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_datasets.push_back(item);
        }
        m_datasetsHasBeenSet = true;
    }

    if (value.HasMember("EvaluationSuites") && !value["EvaluationSuites"].IsNull())
    {
        if (!value["EvaluationSuites"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.EvaluationSuites` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationSuites"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_evaluationSuites.push_back((*itr).GetString());
        }
        m_evaluationSuitesHasBeenSet = true;
    }

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Tags` is not array type"));

        const rapidjson::Value &tmpValue = value["Tags"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            Tag item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_tags.push_back(item);
        }
        m_tagsHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupSWType") && !value["ResourceGroupSWType"].IsNull())
    {
        if (!value["ResourceGroupSWType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.ResourceGroupSWType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupSWType = string(value["ResourceGroupSWType"].GetString());
        m_resourceGroupSWTypeHasBeenSet = true;
    }

    if (value.HasMember("DurationInSeconds") && !value["DurationInSeconds"].IsNull())
    {
        if (!value["DurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.DurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_durationInSeconds = value["DurationInSeconds"].GetInt64();
        m_durationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("DeployType") && !value["DeployType"].IsNull())
    {
        if (!value["DeployType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.DeployType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deployType = string(value["DeployType"].GetString());
        m_deployTypeHasBeenSet = true;
    }

    if (value.HasMember("InstancePerReplicas") && !value["InstancePerReplicas"].IsNull())
    {
        if (!value["InstancePerReplicas"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.InstancePerReplicas` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_instancePerReplicas = value["InstancePerReplicas"].GetInt64();
        m_instancePerReplicasHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("SubUin") && !value["SubUin"].IsNull())
    {
        if (!value["SubUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.SubUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUin = string(value["SubUin"].GetString());
        m_subUinHasBeenSet = true;
    }

    if (value.HasMember("SubUinName") && !value["SubUinName"].IsNull())
    {
        if (!value["SubUinName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.SubUinName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUinName = string(value["SubUinName"].GetString());
        m_subUinNameHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("Events") && !value["Events"].IsNull())
    {
        if (!value["Events"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Events` is not array type"));

        const rapidjson::Value &tmpValue = value["Events"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ObjevalEvent item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_events.push_back(item);
        }
        m_eventsHasBeenSet = true;
    }

    if (value.HasMember("InstanceTypeAlias") && !value["InstanceTypeAlias"].IsNull())
    {
        if (!value["InstanceTypeAlias"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.InstanceTypeAlias` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceTypeAlias = string(value["InstanceTypeAlias"].GetString());
        m_instanceTypeAliasHasBeenSet = true;
    }

    if (value.HasMember("CreateSource") && !value["CreateSource"].IsNull())
    {
        if (!value["CreateSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.CreateSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createSource = string(value["CreateSource"].GetString());
        m_createSourceHasBeenSet = true;
    }

    if (value.HasMember("JudgingProgress") && !value["JudgingProgress"].IsNull())
    {
        if (!value["JudgingProgress"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.JudgingProgress` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_judgingProgress = value["JudgingProgress"].GetDouble();
        m_judgingProgressHasBeenSet = true;
    }

    if (value.HasMember("FirstCompletionTime") && !value["FirstCompletionTime"].IsNull())
    {
        if (!value["FirstCompletionTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.FirstCompletionTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstCompletionTime = string(value["FirstCompletionTime"].GetString());
        m_firstCompletionTimeHasBeenSet = true;
    }

    if (value.HasMember("Mode") && !value["Mode"].IsNull())
    {
        if (!value["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(value["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (value.HasMember("JobResource") && !value["JobResource"].IsNull())
    {
        if (!value["JobResource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.JobResource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_jobResource.Deserialize(value["JobResource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_jobResourceHasBeenSet = true;
    }

    if (value.HasMember("EvaluationTemplate") && !value["EvaluationTemplate"].IsNull())
    {
        if (!value["EvaluationTemplate"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.EvaluationTemplate` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_evaluationTemplate.Deserialize(value["EvaluationTemplate"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_evaluationTemplateHasBeenSet = true;
    }

    if (value.HasMember("MainTaskId") && !value["MainTaskId"].IsNull())
    {
        if (!value["MainTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.MainTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainTaskId = string(value["MainTaskId"].GetString());
        m_mainTaskIdHasBeenSet = true;
    }

    if (value.HasMember("ExecutionSeq") && !value["ExecutionSeq"].IsNull())
    {
        if (!value["ExecutionSeq"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.ExecutionSeq` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_executionSeq = value["ExecutionSeq"].GetInt64();
        m_executionSeqHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("IsLatest") && !value["IsLatest"].IsNull())
    {
        if (!value["IsLatest"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.IsLatest` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isLatest = value["IsLatest"].GetBool();
        m_isLatestHasBeenSet = true;
    }

    if (value.HasMember("ExecutionRecords") && !value["ExecutionRecords"].IsNull())
    {
        if (!value["ExecutionRecords"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.ExecutionRecords` is not array type"));

        const rapidjson::Value &tmpValue = value["ExecutionRecords"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            ExecutionRecord item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_executionRecords.push_back(item);
        }
        m_executionRecordsHasBeenSet = true;
    }

    if (value.HasMember("ResourceSupplyAttribute") && !value["ResourceSupplyAttribute"].IsNull())
    {
        if (!value["ResourceSupplyAttribute"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.ResourceSupplyAttribute` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resourceSupplyAttribute.Deserialize(value["ResourceSupplyAttribute"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourceSupplyAttributeHasBeenSet = true;
    }

    if (value.HasMember("TiProjectId") && !value["TiProjectId"].IsNull())
    {
        if (!value["TiProjectId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ObjectiveEvaluation.TiProjectId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tiProjectId = string(value["TiProjectId"].GetString());
        m_tiProjectIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ObjectiveEvaluation::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_taskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_taskId.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_progressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Progress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_progress, allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_failureReasonHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureReason";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureReason.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_chargeTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ChargeType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_chargeType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupId.c_str(), allocator).Move(), allocator);
    }

    if (m_resourcesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Resources";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resources.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_instanceTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceType.c_str(), allocator).Move(), allocator);
    }

    if (m_resourceGroupNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupName.c_str(), allocator).Move(), allocator);
    }

    if (m_failureCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FailureCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_failureCode.c_str(), allocator).Move(), allocator);
    }

    if (m_billingInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BillingInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_billingInfo.c_str(), allocator).Move(), allocator);
    }

    if (m_businessStatusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BusinessStatus";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_businessStatus.c_str(), allocator).Move(), allocator);
    }

    if (m_modelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Models";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_models.begin(); itr != m_models.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_datasetsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Datasets";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_datasets.begin(); itr != m_datasets.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_evaluationSuitesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationSuites";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_evaluationSuites.begin(); itr != m_evaluationSuites.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_tagsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Tags";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_tags.begin(); itr != m_tags.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_resourceGroupSWTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupSWType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupSWType.c_str(), allocator).Move(), allocator);
    }

    if (m_durationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationInSeconds, allocator);
    }

    if (m_deployTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DeployType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_deployType.c_str(), allocator).Move(), allocator);
    }

    if (m_instancePerReplicasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstancePerReplicas";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_instancePerReplicas, allocator);
    }

    if (m_uinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Uin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_uin.c_str(), allocator).Move(), allocator);
    }

    if (m_subUinHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubUin";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subUin.c_str(), allocator).Move(), allocator);
    }

    if (m_subUinNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SubUinName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_subUinName.c_str(), allocator).Move(), allocator);
    }

    if (m_regionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Region";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_region.c_str(), allocator).Move(), allocator);
    }

    if (m_eventsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Events";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_events.begin(); itr != m_events.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_instanceTypeAliasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceTypeAlias";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceTypeAlias.c_str(), allocator).Move(), allocator);
    }

    if (m_createSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createSource.c_str(), allocator).Move(), allocator);
    }

    if (m_judgingProgressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgingProgress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_judgingProgress, allocator);
    }

    if (m_firstCompletionTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstCompletionTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_firstCompletionTime.c_str(), allocator).Move(), allocator);
    }

    if (m_modeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Mode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mode.c_str(), allocator).Move(), allocator);
    }

    if (m_jobResourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JobResource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_jobResource.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_evaluationTemplateHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationTemplate";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_evaluationTemplate.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_mainTaskIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MainTaskId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_mainTaskId.c_str(), allocator).Move(), allocator);
    }

    if (m_executionSeqHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionSeq";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_executionSeq, allocator);
    }

    if (m_endTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EndTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_endTime.c_str(), allocator).Move(), allocator);
    }

    if (m_isLatestHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsLatest";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isLatest, allocator);
    }

    if (m_executionRecordsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExecutionRecords";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_executionRecords.begin(); itr != m_executionRecords.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_resourceSupplyAttributeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceSupplyAttribute";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_resourceSupplyAttribute.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_tiProjectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TiProjectId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tiProjectId.c_str(), allocator).Move(), allocator);
    }

}


string ObjectiveEvaluation::GetTaskId() const
{
    return m_taskId;
}

void ObjectiveEvaluation::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool ObjectiveEvaluation::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string ObjectiveEvaluation::GetName() const
{
    return m_name;
}

void ObjectiveEvaluation::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ObjectiveEvaluation::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

double ObjectiveEvaluation::GetProgress() const
{
    return m_progress;
}

void ObjectiveEvaluation::SetProgress(const double& _progress)
{
    m_progress = _progress;
    m_progressHasBeenSet = true;
}

bool ObjectiveEvaluation::ProgressHasBeenSet() const
{
    return m_progressHasBeenSet;
}

string ObjectiveEvaluation::GetStatus() const
{
    return m_status;
}

void ObjectiveEvaluation::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool ObjectiveEvaluation::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string ObjectiveEvaluation::GetFailureReason() const
{
    return m_failureReason;
}

void ObjectiveEvaluation::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool ObjectiveEvaluation::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

string ObjectiveEvaluation::GetCreateTime() const
{
    return m_createTime;
}

void ObjectiveEvaluation::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool ObjectiveEvaluation::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string ObjectiveEvaluation::GetChargeType() const
{
    return m_chargeType;
}

void ObjectiveEvaluation::SetChargeType(const string& _chargeType)
{
    m_chargeType = _chargeType;
    m_chargeTypeHasBeenSet = true;
}

bool ObjectiveEvaluation::ChargeTypeHasBeenSet() const
{
    return m_chargeTypeHasBeenSet;
}

string ObjectiveEvaluation::GetResourceGroupId() const
{
    return m_resourceGroupId;
}

void ObjectiveEvaluation::SetResourceGroupId(const string& _resourceGroupId)
{
    m_resourceGroupId = _resourceGroupId;
    m_resourceGroupIdHasBeenSet = true;
}

bool ObjectiveEvaluation::ResourceGroupIdHasBeenSet() const
{
    return m_resourceGroupIdHasBeenSet;
}

ResourceInfo ObjectiveEvaluation::GetResources() const
{
    return m_resources;
}

void ObjectiveEvaluation::SetResources(const ResourceInfo& _resources)
{
    m_resources = _resources;
    m_resourcesHasBeenSet = true;
}

bool ObjectiveEvaluation::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

string ObjectiveEvaluation::GetInstanceType() const
{
    return m_instanceType;
}

void ObjectiveEvaluation::SetInstanceType(const string& _instanceType)
{
    m_instanceType = _instanceType;
    m_instanceTypeHasBeenSet = true;
}

bool ObjectiveEvaluation::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

string ObjectiveEvaluation::GetResourceGroupName() const
{
    return m_resourceGroupName;
}

void ObjectiveEvaluation::SetResourceGroupName(const string& _resourceGroupName)
{
    m_resourceGroupName = _resourceGroupName;
    m_resourceGroupNameHasBeenSet = true;
}

bool ObjectiveEvaluation::ResourceGroupNameHasBeenSet() const
{
    return m_resourceGroupNameHasBeenSet;
}

string ObjectiveEvaluation::GetFailureCode() const
{
    return m_failureCode;
}

void ObjectiveEvaluation::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool ObjectiveEvaluation::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

string ObjectiveEvaluation::GetBillingInfo() const
{
    return m_billingInfo;
}

void ObjectiveEvaluation::SetBillingInfo(const string& _billingInfo)
{
    m_billingInfo = _billingInfo;
    m_billingInfoHasBeenSet = true;
}

bool ObjectiveEvaluation::BillingInfoHasBeenSet() const
{
    return m_billingInfoHasBeenSet;
}

string ObjectiveEvaluation::GetBusinessStatus() const
{
    return m_businessStatus;
}

void ObjectiveEvaluation::SetBusinessStatus(const string& _businessStatus)
{
    m_businessStatus = _businessStatus;
    m_businessStatusHasBeenSet = true;
}

bool ObjectiveEvaluation::BusinessStatusHasBeenSet() const
{
    return m_businessStatusHasBeenSet;
}

vector<EvalModel> ObjectiveEvaluation::GetModels() const
{
    return m_models;
}

void ObjectiveEvaluation::SetModels(const vector<EvalModel>& _models)
{
    m_models = _models;
    m_modelsHasBeenSet = true;
}

bool ObjectiveEvaluation::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

vector<SimpleCFSConfig> ObjectiveEvaluation::GetDatasets() const
{
    return m_datasets;
}

void ObjectiveEvaluation::SetDatasets(const vector<SimpleCFSConfig>& _datasets)
{
    m_datasets = _datasets;
    m_datasetsHasBeenSet = true;
}

bool ObjectiveEvaluation::DatasetsHasBeenSet() const
{
    return m_datasetsHasBeenSet;
}

vector<string> ObjectiveEvaluation::GetEvaluationSuites() const
{
    return m_evaluationSuites;
}

void ObjectiveEvaluation::SetEvaluationSuites(const vector<string>& _evaluationSuites)
{
    m_evaluationSuites = _evaluationSuites;
    m_evaluationSuitesHasBeenSet = true;
}

bool ObjectiveEvaluation::EvaluationSuitesHasBeenSet() const
{
    return m_evaluationSuitesHasBeenSet;
}

vector<Tag> ObjectiveEvaluation::GetTags() const
{
    return m_tags;
}

void ObjectiveEvaluation::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool ObjectiveEvaluation::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string ObjectiveEvaluation::GetResourceGroupSWType() const
{
    return m_resourceGroupSWType;
}

void ObjectiveEvaluation::SetResourceGroupSWType(const string& _resourceGroupSWType)
{
    m_resourceGroupSWType = _resourceGroupSWType;
    m_resourceGroupSWTypeHasBeenSet = true;
}

bool ObjectiveEvaluation::ResourceGroupSWTypeHasBeenSet() const
{
    return m_resourceGroupSWTypeHasBeenSet;
}

int64_t ObjectiveEvaluation::GetDurationInSeconds() const
{
    return m_durationInSeconds;
}

void ObjectiveEvaluation::SetDurationInSeconds(const int64_t& _durationInSeconds)
{
    m_durationInSeconds = _durationInSeconds;
    m_durationInSecondsHasBeenSet = true;
}

bool ObjectiveEvaluation::DurationInSecondsHasBeenSet() const
{
    return m_durationInSecondsHasBeenSet;
}

string ObjectiveEvaluation::GetDeployType() const
{
    return m_deployType;
}

void ObjectiveEvaluation::SetDeployType(const string& _deployType)
{
    m_deployType = _deployType;
    m_deployTypeHasBeenSet = true;
}

bool ObjectiveEvaluation::DeployTypeHasBeenSet() const
{
    return m_deployTypeHasBeenSet;
}

int64_t ObjectiveEvaluation::GetInstancePerReplicas() const
{
    return m_instancePerReplicas;
}

void ObjectiveEvaluation::SetInstancePerReplicas(const int64_t& _instancePerReplicas)
{
    m_instancePerReplicas = _instancePerReplicas;
    m_instancePerReplicasHasBeenSet = true;
}

bool ObjectiveEvaluation::InstancePerReplicasHasBeenSet() const
{
    return m_instancePerReplicasHasBeenSet;
}

string ObjectiveEvaluation::GetUin() const
{
    return m_uin;
}

void ObjectiveEvaluation::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool ObjectiveEvaluation::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string ObjectiveEvaluation::GetSubUin() const
{
    return m_subUin;
}

void ObjectiveEvaluation::SetSubUin(const string& _subUin)
{
    m_subUin = _subUin;
    m_subUinHasBeenSet = true;
}

bool ObjectiveEvaluation::SubUinHasBeenSet() const
{
    return m_subUinHasBeenSet;
}

string ObjectiveEvaluation::GetSubUinName() const
{
    return m_subUinName;
}

void ObjectiveEvaluation::SetSubUinName(const string& _subUinName)
{
    m_subUinName = _subUinName;
    m_subUinNameHasBeenSet = true;
}

bool ObjectiveEvaluation::SubUinNameHasBeenSet() const
{
    return m_subUinNameHasBeenSet;
}

string ObjectiveEvaluation::GetRegion() const
{
    return m_region;
}

void ObjectiveEvaluation::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool ObjectiveEvaluation::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

vector<ObjevalEvent> ObjectiveEvaluation::GetEvents() const
{
    return m_events;
}

void ObjectiveEvaluation::SetEvents(const vector<ObjevalEvent>& _events)
{
    m_events = _events;
    m_eventsHasBeenSet = true;
}

bool ObjectiveEvaluation::EventsHasBeenSet() const
{
    return m_eventsHasBeenSet;
}

string ObjectiveEvaluation::GetInstanceTypeAlias() const
{
    return m_instanceTypeAlias;
}

void ObjectiveEvaluation::SetInstanceTypeAlias(const string& _instanceTypeAlias)
{
    m_instanceTypeAlias = _instanceTypeAlias;
    m_instanceTypeAliasHasBeenSet = true;
}

bool ObjectiveEvaluation::InstanceTypeAliasHasBeenSet() const
{
    return m_instanceTypeAliasHasBeenSet;
}

string ObjectiveEvaluation::GetCreateSource() const
{
    return m_createSource;
}

void ObjectiveEvaluation::SetCreateSource(const string& _createSource)
{
    m_createSource = _createSource;
    m_createSourceHasBeenSet = true;
}

bool ObjectiveEvaluation::CreateSourceHasBeenSet() const
{
    return m_createSourceHasBeenSet;
}

double ObjectiveEvaluation::GetJudgingProgress() const
{
    return m_judgingProgress;
}

void ObjectiveEvaluation::SetJudgingProgress(const double& _judgingProgress)
{
    m_judgingProgress = _judgingProgress;
    m_judgingProgressHasBeenSet = true;
}

bool ObjectiveEvaluation::JudgingProgressHasBeenSet() const
{
    return m_judgingProgressHasBeenSet;
}

string ObjectiveEvaluation::GetFirstCompletionTime() const
{
    return m_firstCompletionTime;
}

void ObjectiveEvaluation::SetFirstCompletionTime(const string& _firstCompletionTime)
{
    m_firstCompletionTime = _firstCompletionTime;
    m_firstCompletionTimeHasBeenSet = true;
}

bool ObjectiveEvaluation::FirstCompletionTimeHasBeenSet() const
{
    return m_firstCompletionTimeHasBeenSet;
}

string ObjectiveEvaluation::GetMode() const
{
    return m_mode;
}

void ObjectiveEvaluation::SetMode(const string& _mode)
{
    m_mode = _mode;
    m_modeHasBeenSet = true;
}

bool ObjectiveEvaluation::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

EvaluationResource ObjectiveEvaluation::GetJobResource() const
{
    return m_jobResource;
}

void ObjectiveEvaluation::SetJobResource(const EvaluationResource& _jobResource)
{
    m_jobResource = _jobResource;
    m_jobResourceHasBeenSet = true;
}

bool ObjectiveEvaluation::JobResourceHasBeenSet() const
{
    return m_jobResourceHasBeenSet;
}

EvaluationTemplate ObjectiveEvaluation::GetEvaluationTemplate() const
{
    return m_evaluationTemplate;
}

void ObjectiveEvaluation::SetEvaluationTemplate(const EvaluationTemplate& _evaluationTemplate)
{
    m_evaluationTemplate = _evaluationTemplate;
    m_evaluationTemplateHasBeenSet = true;
}

bool ObjectiveEvaluation::EvaluationTemplateHasBeenSet() const
{
    return m_evaluationTemplateHasBeenSet;
}

string ObjectiveEvaluation::GetMainTaskId() const
{
    return m_mainTaskId;
}

void ObjectiveEvaluation::SetMainTaskId(const string& _mainTaskId)
{
    m_mainTaskId = _mainTaskId;
    m_mainTaskIdHasBeenSet = true;
}

bool ObjectiveEvaluation::MainTaskIdHasBeenSet() const
{
    return m_mainTaskIdHasBeenSet;
}

int64_t ObjectiveEvaluation::GetExecutionSeq() const
{
    return m_executionSeq;
}

void ObjectiveEvaluation::SetExecutionSeq(const int64_t& _executionSeq)
{
    m_executionSeq = _executionSeq;
    m_executionSeqHasBeenSet = true;
}

bool ObjectiveEvaluation::ExecutionSeqHasBeenSet() const
{
    return m_executionSeqHasBeenSet;
}

string ObjectiveEvaluation::GetEndTime() const
{
    return m_endTime;
}

void ObjectiveEvaluation::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool ObjectiveEvaluation::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

bool ObjectiveEvaluation::GetIsLatest() const
{
    return m_isLatest;
}

void ObjectiveEvaluation::SetIsLatest(const bool& _isLatest)
{
    m_isLatest = _isLatest;
    m_isLatestHasBeenSet = true;
}

bool ObjectiveEvaluation::IsLatestHasBeenSet() const
{
    return m_isLatestHasBeenSet;
}

vector<ExecutionRecord> ObjectiveEvaluation::GetExecutionRecords() const
{
    return m_executionRecords;
}

void ObjectiveEvaluation::SetExecutionRecords(const vector<ExecutionRecord>& _executionRecords)
{
    m_executionRecords = _executionRecords;
    m_executionRecordsHasBeenSet = true;
}

bool ObjectiveEvaluation::ExecutionRecordsHasBeenSet() const
{
    return m_executionRecordsHasBeenSet;
}

ResourceSupplyAttribute ObjectiveEvaluation::GetResourceSupplyAttribute() const
{
    return m_resourceSupplyAttribute;
}

void ObjectiveEvaluation::SetResourceSupplyAttribute(const ResourceSupplyAttribute& _resourceSupplyAttribute)
{
    m_resourceSupplyAttribute = _resourceSupplyAttribute;
    m_resourceSupplyAttributeHasBeenSet = true;
}

bool ObjectiveEvaluation::ResourceSupplyAttributeHasBeenSet() const
{
    return m_resourceSupplyAttributeHasBeenSet;
}

string ObjectiveEvaluation::GetTiProjectId() const
{
    return m_tiProjectId;
}

void ObjectiveEvaluation::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool ObjectiveEvaluation::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}


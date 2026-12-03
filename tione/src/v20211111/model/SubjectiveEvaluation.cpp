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

#include <tencentcloud/tione/v20211111/model/SubjectiveEvaluation.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

SubjectiveEvaluation::SubjectiveEvaluation() :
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
    m_tagsHasBeenSet(false),
    m_resourceGroupSWTypeHasBeenSet(false),
    m_deployTypeHasBeenSet(false),
    m_instancePerReplicasHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_subUinHasBeenSet(false),
    m_subUinNameHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_instanceTypeAliasHasBeenSet(false),
    m_durationInSecondsHasBeenSet(false),
    m_remainingDurationInSecondsHasBeenSet(false),
    m_eventsHasBeenSet(false),
    m_firstCompletionTimeHasBeenSet(false),
    m_mainTaskIdHasBeenSet(false),
    m_executionSeqHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_isLatestHasBeenSet(false),
    m_executionRecordsHasBeenSet(false),
    m_resourceSupplyAttributeHasBeenSet(false),
    m_tiProjectIdHasBeenSet(false)
{
}

CoreInternalOutcome SubjectiveEvaluation::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TaskId") && !value["TaskId"].IsNull())
    {
        if (!value["TaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.TaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_taskId = string(value["TaskId"].GetString());
        m_taskIdHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("Progress") && !value["Progress"].IsNull())
    {
        if (!value["Progress"].IsLosslessDouble())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Progress` IsLosslessDouble=false incorrectly").SetRequestId(requestId));
        }
        m_progress = value["Progress"].GetDouble();
        m_progressHasBeenSet = true;
    }

    if (value.HasMember("Status") && !value["Status"].IsNull())
    {
        if (!value["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(value["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (value.HasMember("FailureReason") && !value["FailureReason"].IsNull())
    {
        if (!value["FailureReason"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.FailureReason` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureReason = string(value["FailureReason"].GetString());
        m_failureReasonHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("ChargeType") && !value["ChargeType"].IsNull())
    {
        if (!value["ChargeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.ChargeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_chargeType = string(value["ChargeType"].GetString());
        m_chargeTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupId") && !value["ResourceGroupId"].IsNull())
    {
        if (!value["ResourceGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.ResourceGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupId = string(value["ResourceGroupId"].GetString());
        m_resourceGroupIdHasBeenSet = true;
    }

    if (value.HasMember("Resources") && !value["Resources"].IsNull())
    {
        if (!value["Resources"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Resources` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.InstanceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceType = string(value["InstanceType"].GetString());
        m_instanceTypeHasBeenSet = true;
    }

    if (value.HasMember("ResourceGroupName") && !value["ResourceGroupName"].IsNull())
    {
        if (!value["ResourceGroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.ResourceGroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupName = string(value["ResourceGroupName"].GetString());
        m_resourceGroupNameHasBeenSet = true;
    }

    if (value.HasMember("FailureCode") && !value["FailureCode"].IsNull())
    {
        if (!value["FailureCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.FailureCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_failureCode = string(value["FailureCode"].GetString());
        m_failureCodeHasBeenSet = true;
    }

    if (value.HasMember("BillingInfo") && !value["BillingInfo"].IsNull())
    {
        if (!value["BillingInfo"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.BillingInfo` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_billingInfo = string(value["BillingInfo"].GetString());
        m_billingInfoHasBeenSet = true;
    }

    if (value.HasMember("BusinessStatus") && !value["BusinessStatus"].IsNull())
    {
        if (!value["BusinessStatus"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.BusinessStatus` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_businessStatus = string(value["BusinessStatus"].GetString());
        m_businessStatusHasBeenSet = true;
    }

    if (value.HasMember("Models") && !value["Models"].IsNull())
    {
        if (!value["Models"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Models` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Datasets` is not array type"));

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

    if (value.HasMember("Tags") && !value["Tags"].IsNull())
    {
        if (!value["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Tags` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.ResourceGroupSWType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupSWType = string(value["ResourceGroupSWType"].GetString());
        m_resourceGroupSWTypeHasBeenSet = true;
    }

    if (value.HasMember("DeployType") && !value["DeployType"].IsNull())
    {
        if (!value["DeployType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.DeployType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deployType = string(value["DeployType"].GetString());
        m_deployTypeHasBeenSet = true;
    }

    if (value.HasMember("InstancePerReplicas") && !value["InstancePerReplicas"].IsNull())
    {
        if (!value["InstancePerReplicas"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.InstancePerReplicas` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_instancePerReplicas = value["InstancePerReplicas"].GetInt64();
        m_instancePerReplicasHasBeenSet = true;
    }

    if (value.HasMember("Uin") && !value["Uin"].IsNull())
    {
        if (!value["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(value["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (value.HasMember("SubUin") && !value["SubUin"].IsNull())
    {
        if (!value["SubUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.SubUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUin = string(value["SubUin"].GetString());
        m_subUinHasBeenSet = true;
    }

    if (value.HasMember("SubUinName") && !value["SubUinName"].IsNull())
    {
        if (!value["SubUinName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.SubUinName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUinName = string(value["SubUinName"].GetString());
        m_subUinNameHasBeenSet = true;
    }

    if (value.HasMember("Region") && !value["Region"].IsNull())
    {
        if (!value["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(value["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (value.HasMember("InstanceTypeAlias") && !value["InstanceTypeAlias"].IsNull())
    {
        if (!value["InstanceTypeAlias"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.InstanceTypeAlias` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceTypeAlias = string(value["InstanceTypeAlias"].GetString());
        m_instanceTypeAliasHasBeenSet = true;
    }

    if (value.HasMember("DurationInSeconds") && !value["DurationInSeconds"].IsNull())
    {
        if (!value["DurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.DurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_durationInSeconds = value["DurationInSeconds"].GetInt64();
        m_durationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("RemainingDurationInSeconds") && !value["RemainingDurationInSeconds"].IsNull())
    {
        if (!value["RemainingDurationInSeconds"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.RemainingDurationInSeconds` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_remainingDurationInSeconds = value["RemainingDurationInSeconds"].GetInt64();
        m_remainingDurationInSecondsHasBeenSet = true;
    }

    if (value.HasMember("Events") && !value["Events"].IsNull())
    {
        if (!value["Events"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.Events` is not array type"));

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

    if (value.HasMember("FirstCompletionTime") && !value["FirstCompletionTime"].IsNull())
    {
        if (!value["FirstCompletionTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.FirstCompletionTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_firstCompletionTime = string(value["FirstCompletionTime"].GetString());
        m_firstCompletionTimeHasBeenSet = true;
    }

    if (value.HasMember("MainTaskId") && !value["MainTaskId"].IsNull())
    {
        if (!value["MainTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.MainTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainTaskId = string(value["MainTaskId"].GetString());
        m_mainTaskIdHasBeenSet = true;
    }

    if (value.HasMember("ExecutionSeq") && !value["ExecutionSeq"].IsNull())
    {
        if (!value["ExecutionSeq"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.ExecutionSeq` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_executionSeq = value["ExecutionSeq"].GetInt64();
        m_executionSeqHasBeenSet = true;
    }

    if (value.HasMember("EndTime") && !value["EndTime"].IsNull())
    {
        if (!value["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(value["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (value.HasMember("IsLatest") && !value["IsLatest"].IsNull())
    {
        if (!value["IsLatest"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.IsLatest` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isLatest = value["IsLatest"].GetBool();
        m_isLatestHasBeenSet = true;
    }

    if (value.HasMember("ExecutionRecords") && !value["ExecutionRecords"].IsNull())
    {
        if (!value["ExecutionRecords"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.ExecutionRecords` is not array type"));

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
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.ResourceSupplyAttribute` is not object type").SetRequestId(requestId));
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
            return CoreInternalOutcome(Core::Error("response `SubjectiveEvaluation.TiProjectId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tiProjectId = string(value["TiProjectId"].GetString());
        m_tiProjectIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SubjectiveEvaluation::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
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

    if (m_instanceTypeAliasHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InstanceTypeAlias";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_instanceTypeAlias.c_str(), allocator).Move(), allocator);
    }

    if (m_durationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_durationInSeconds, allocator);
    }

    if (m_remainingDurationInSecondsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RemainingDurationInSeconds";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_remainingDurationInSeconds, allocator);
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

    if (m_firstCompletionTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FirstCompletionTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_firstCompletionTime.c_str(), allocator).Move(), allocator);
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


string SubjectiveEvaluation::GetTaskId() const
{
    return m_taskId;
}

void SubjectiveEvaluation::SetTaskId(const string& _taskId)
{
    m_taskId = _taskId;
    m_taskIdHasBeenSet = true;
}

bool SubjectiveEvaluation::TaskIdHasBeenSet() const
{
    return m_taskIdHasBeenSet;
}

string SubjectiveEvaluation::GetName() const
{
    return m_name;
}

void SubjectiveEvaluation::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SubjectiveEvaluation::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

double SubjectiveEvaluation::GetProgress() const
{
    return m_progress;
}

void SubjectiveEvaluation::SetProgress(const double& _progress)
{
    m_progress = _progress;
    m_progressHasBeenSet = true;
}

bool SubjectiveEvaluation::ProgressHasBeenSet() const
{
    return m_progressHasBeenSet;
}

string SubjectiveEvaluation::GetStatus() const
{
    return m_status;
}

void SubjectiveEvaluation::SetStatus(const string& _status)
{
    m_status = _status;
    m_statusHasBeenSet = true;
}

bool SubjectiveEvaluation::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

string SubjectiveEvaluation::GetFailureReason() const
{
    return m_failureReason;
}

void SubjectiveEvaluation::SetFailureReason(const string& _failureReason)
{
    m_failureReason = _failureReason;
    m_failureReasonHasBeenSet = true;
}

bool SubjectiveEvaluation::FailureReasonHasBeenSet() const
{
    return m_failureReasonHasBeenSet;
}

string SubjectiveEvaluation::GetCreateTime() const
{
    return m_createTime;
}

void SubjectiveEvaluation::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool SubjectiveEvaluation::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string SubjectiveEvaluation::GetChargeType() const
{
    return m_chargeType;
}

void SubjectiveEvaluation::SetChargeType(const string& _chargeType)
{
    m_chargeType = _chargeType;
    m_chargeTypeHasBeenSet = true;
}

bool SubjectiveEvaluation::ChargeTypeHasBeenSet() const
{
    return m_chargeTypeHasBeenSet;
}

string SubjectiveEvaluation::GetResourceGroupId() const
{
    return m_resourceGroupId;
}

void SubjectiveEvaluation::SetResourceGroupId(const string& _resourceGroupId)
{
    m_resourceGroupId = _resourceGroupId;
    m_resourceGroupIdHasBeenSet = true;
}

bool SubjectiveEvaluation::ResourceGroupIdHasBeenSet() const
{
    return m_resourceGroupIdHasBeenSet;
}

ResourceInfo SubjectiveEvaluation::GetResources() const
{
    return m_resources;
}

void SubjectiveEvaluation::SetResources(const ResourceInfo& _resources)
{
    m_resources = _resources;
    m_resourcesHasBeenSet = true;
}

bool SubjectiveEvaluation::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

string SubjectiveEvaluation::GetInstanceType() const
{
    return m_instanceType;
}

void SubjectiveEvaluation::SetInstanceType(const string& _instanceType)
{
    m_instanceType = _instanceType;
    m_instanceTypeHasBeenSet = true;
}

bool SubjectiveEvaluation::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

string SubjectiveEvaluation::GetResourceGroupName() const
{
    return m_resourceGroupName;
}

void SubjectiveEvaluation::SetResourceGroupName(const string& _resourceGroupName)
{
    m_resourceGroupName = _resourceGroupName;
    m_resourceGroupNameHasBeenSet = true;
}

bool SubjectiveEvaluation::ResourceGroupNameHasBeenSet() const
{
    return m_resourceGroupNameHasBeenSet;
}

string SubjectiveEvaluation::GetFailureCode() const
{
    return m_failureCode;
}

void SubjectiveEvaluation::SetFailureCode(const string& _failureCode)
{
    m_failureCode = _failureCode;
    m_failureCodeHasBeenSet = true;
}

bool SubjectiveEvaluation::FailureCodeHasBeenSet() const
{
    return m_failureCodeHasBeenSet;
}

string SubjectiveEvaluation::GetBillingInfo() const
{
    return m_billingInfo;
}

void SubjectiveEvaluation::SetBillingInfo(const string& _billingInfo)
{
    m_billingInfo = _billingInfo;
    m_billingInfoHasBeenSet = true;
}

bool SubjectiveEvaluation::BillingInfoHasBeenSet() const
{
    return m_billingInfoHasBeenSet;
}

string SubjectiveEvaluation::GetBusinessStatus() const
{
    return m_businessStatus;
}

void SubjectiveEvaluation::SetBusinessStatus(const string& _businessStatus)
{
    m_businessStatus = _businessStatus;
    m_businessStatusHasBeenSet = true;
}

bool SubjectiveEvaluation::BusinessStatusHasBeenSet() const
{
    return m_businessStatusHasBeenSet;
}

vector<EvalModel> SubjectiveEvaluation::GetModels() const
{
    return m_models;
}

void SubjectiveEvaluation::SetModels(const vector<EvalModel>& _models)
{
    m_models = _models;
    m_modelsHasBeenSet = true;
}

bool SubjectiveEvaluation::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

vector<SimpleCFSConfig> SubjectiveEvaluation::GetDatasets() const
{
    return m_datasets;
}

void SubjectiveEvaluation::SetDatasets(const vector<SimpleCFSConfig>& _datasets)
{
    m_datasets = _datasets;
    m_datasetsHasBeenSet = true;
}

bool SubjectiveEvaluation::DatasetsHasBeenSet() const
{
    return m_datasetsHasBeenSet;
}

vector<Tag> SubjectiveEvaluation::GetTags() const
{
    return m_tags;
}

void SubjectiveEvaluation::SetTags(const vector<Tag>& _tags)
{
    m_tags = _tags;
    m_tagsHasBeenSet = true;
}

bool SubjectiveEvaluation::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string SubjectiveEvaluation::GetResourceGroupSWType() const
{
    return m_resourceGroupSWType;
}

void SubjectiveEvaluation::SetResourceGroupSWType(const string& _resourceGroupSWType)
{
    m_resourceGroupSWType = _resourceGroupSWType;
    m_resourceGroupSWTypeHasBeenSet = true;
}

bool SubjectiveEvaluation::ResourceGroupSWTypeHasBeenSet() const
{
    return m_resourceGroupSWTypeHasBeenSet;
}

string SubjectiveEvaluation::GetDeployType() const
{
    return m_deployType;
}

void SubjectiveEvaluation::SetDeployType(const string& _deployType)
{
    m_deployType = _deployType;
    m_deployTypeHasBeenSet = true;
}

bool SubjectiveEvaluation::DeployTypeHasBeenSet() const
{
    return m_deployTypeHasBeenSet;
}

int64_t SubjectiveEvaluation::GetInstancePerReplicas() const
{
    return m_instancePerReplicas;
}

void SubjectiveEvaluation::SetInstancePerReplicas(const int64_t& _instancePerReplicas)
{
    m_instancePerReplicas = _instancePerReplicas;
    m_instancePerReplicasHasBeenSet = true;
}

bool SubjectiveEvaluation::InstancePerReplicasHasBeenSet() const
{
    return m_instancePerReplicasHasBeenSet;
}

string SubjectiveEvaluation::GetUin() const
{
    return m_uin;
}

void SubjectiveEvaluation::SetUin(const string& _uin)
{
    m_uin = _uin;
    m_uinHasBeenSet = true;
}

bool SubjectiveEvaluation::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string SubjectiveEvaluation::GetSubUin() const
{
    return m_subUin;
}

void SubjectiveEvaluation::SetSubUin(const string& _subUin)
{
    m_subUin = _subUin;
    m_subUinHasBeenSet = true;
}

bool SubjectiveEvaluation::SubUinHasBeenSet() const
{
    return m_subUinHasBeenSet;
}

string SubjectiveEvaluation::GetSubUinName() const
{
    return m_subUinName;
}

void SubjectiveEvaluation::SetSubUinName(const string& _subUinName)
{
    m_subUinName = _subUinName;
    m_subUinNameHasBeenSet = true;
}

bool SubjectiveEvaluation::SubUinNameHasBeenSet() const
{
    return m_subUinNameHasBeenSet;
}

string SubjectiveEvaluation::GetRegion() const
{
    return m_region;
}

void SubjectiveEvaluation::SetRegion(const string& _region)
{
    m_region = _region;
    m_regionHasBeenSet = true;
}

bool SubjectiveEvaluation::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string SubjectiveEvaluation::GetInstanceTypeAlias() const
{
    return m_instanceTypeAlias;
}

void SubjectiveEvaluation::SetInstanceTypeAlias(const string& _instanceTypeAlias)
{
    m_instanceTypeAlias = _instanceTypeAlias;
    m_instanceTypeAliasHasBeenSet = true;
}

bool SubjectiveEvaluation::InstanceTypeAliasHasBeenSet() const
{
    return m_instanceTypeAliasHasBeenSet;
}

int64_t SubjectiveEvaluation::GetDurationInSeconds() const
{
    return m_durationInSeconds;
}

void SubjectiveEvaluation::SetDurationInSeconds(const int64_t& _durationInSeconds)
{
    m_durationInSeconds = _durationInSeconds;
    m_durationInSecondsHasBeenSet = true;
}

bool SubjectiveEvaluation::DurationInSecondsHasBeenSet() const
{
    return m_durationInSecondsHasBeenSet;
}

int64_t SubjectiveEvaluation::GetRemainingDurationInSeconds() const
{
    return m_remainingDurationInSeconds;
}

void SubjectiveEvaluation::SetRemainingDurationInSeconds(const int64_t& _remainingDurationInSeconds)
{
    m_remainingDurationInSeconds = _remainingDurationInSeconds;
    m_remainingDurationInSecondsHasBeenSet = true;
}

bool SubjectiveEvaluation::RemainingDurationInSecondsHasBeenSet() const
{
    return m_remainingDurationInSecondsHasBeenSet;
}

vector<ObjevalEvent> SubjectiveEvaluation::GetEvents() const
{
    return m_events;
}

void SubjectiveEvaluation::SetEvents(const vector<ObjevalEvent>& _events)
{
    m_events = _events;
    m_eventsHasBeenSet = true;
}

bool SubjectiveEvaluation::EventsHasBeenSet() const
{
    return m_eventsHasBeenSet;
}

string SubjectiveEvaluation::GetFirstCompletionTime() const
{
    return m_firstCompletionTime;
}

void SubjectiveEvaluation::SetFirstCompletionTime(const string& _firstCompletionTime)
{
    m_firstCompletionTime = _firstCompletionTime;
    m_firstCompletionTimeHasBeenSet = true;
}

bool SubjectiveEvaluation::FirstCompletionTimeHasBeenSet() const
{
    return m_firstCompletionTimeHasBeenSet;
}

string SubjectiveEvaluation::GetMainTaskId() const
{
    return m_mainTaskId;
}

void SubjectiveEvaluation::SetMainTaskId(const string& _mainTaskId)
{
    m_mainTaskId = _mainTaskId;
    m_mainTaskIdHasBeenSet = true;
}

bool SubjectiveEvaluation::MainTaskIdHasBeenSet() const
{
    return m_mainTaskIdHasBeenSet;
}

int64_t SubjectiveEvaluation::GetExecutionSeq() const
{
    return m_executionSeq;
}

void SubjectiveEvaluation::SetExecutionSeq(const int64_t& _executionSeq)
{
    m_executionSeq = _executionSeq;
    m_executionSeqHasBeenSet = true;
}

bool SubjectiveEvaluation::ExecutionSeqHasBeenSet() const
{
    return m_executionSeqHasBeenSet;
}

string SubjectiveEvaluation::GetEndTime() const
{
    return m_endTime;
}

void SubjectiveEvaluation::SetEndTime(const string& _endTime)
{
    m_endTime = _endTime;
    m_endTimeHasBeenSet = true;
}

bool SubjectiveEvaluation::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

bool SubjectiveEvaluation::GetIsLatest() const
{
    return m_isLatest;
}

void SubjectiveEvaluation::SetIsLatest(const bool& _isLatest)
{
    m_isLatest = _isLatest;
    m_isLatestHasBeenSet = true;
}

bool SubjectiveEvaluation::IsLatestHasBeenSet() const
{
    return m_isLatestHasBeenSet;
}

vector<ExecutionRecord> SubjectiveEvaluation::GetExecutionRecords() const
{
    return m_executionRecords;
}

void SubjectiveEvaluation::SetExecutionRecords(const vector<ExecutionRecord>& _executionRecords)
{
    m_executionRecords = _executionRecords;
    m_executionRecordsHasBeenSet = true;
}

bool SubjectiveEvaluation::ExecutionRecordsHasBeenSet() const
{
    return m_executionRecordsHasBeenSet;
}

ResourceSupplyAttribute SubjectiveEvaluation::GetResourceSupplyAttribute() const
{
    return m_resourceSupplyAttribute;
}

void SubjectiveEvaluation::SetResourceSupplyAttribute(const ResourceSupplyAttribute& _resourceSupplyAttribute)
{
    m_resourceSupplyAttribute = _resourceSupplyAttribute;
    m_resourceSupplyAttributeHasBeenSet = true;
}

bool SubjectiveEvaluation::ResourceSupplyAttributeHasBeenSet() const
{
    return m_resourceSupplyAttributeHasBeenSet;
}

string SubjectiveEvaluation::GetTiProjectId() const
{
    return m_tiProjectId;
}

void SubjectiveEvaluation::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool SubjectiveEvaluation::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}


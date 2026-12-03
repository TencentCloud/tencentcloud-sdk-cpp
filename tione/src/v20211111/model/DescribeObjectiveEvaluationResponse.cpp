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

#include <tencentcloud/tione/v20211111/model/DescribeObjectiveEvaluationResponse.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeObjectiveEvaluationResponse::DescribeObjectiveEvaluationResponse() :
    m_modelsHasBeenSet(false),
    m_datasetsHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_statusHasBeenSet(false),
    m_logParamsHasBeenSet(false),
    m_tagsHasBeenSet(false),
    m_descriptionHasBeenSet(false),
    m_chargeTypeHasBeenSet(false),
    m_resourceGroupIdHasBeenSet(false),
    m_resourcesHasBeenSet(false),
    m_instanceTypeHasBeenSet(false),
    m_resourceGroupNameHasBeenSet(false),
    m_deployTypeHasBeenSet(false),
    m_instancePerReplicasHasBeenSet(false),
    m_uinHasBeenSet(false),
    m_subUinHasBeenSet(false),
    m_subUinNameHasBeenSet(false),
    m_regionHasBeenSet(false),
    m_resourceGroupSWTypeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_instanceTypeAliasHasBeenSet(false),
    m_createSourceHasBeenSet(false),
    m_functionalityHasBeenSet(false),
    m_detailedStatusesHasBeenSet(false),
    m_modeHasBeenSet(false),
    m_jobResourceHasBeenSet(false),
    m_evaluationTemplateHasBeenSet(false),
    m_mainTaskIdHasBeenSet(false),
    m_executionSeqHasBeenSet(false),
    m_endTimeHasBeenSet(false),
    m_isLatestHasBeenSet(false),
    m_executionRecordsHasBeenSet(false),
    m_resourceSupplyAttributeHasBeenSet(false)
{
}

CoreInternalOutcome DescribeObjectiveEvaluationResponse::Deserialize(const string &payload)
{
    rapidjson::Document d;
    d.Parse(payload.c_str());
    if (d.HasParseError() || !d.IsObject())
    {
        return CoreInternalOutcome(Core::Error("response not json format"));
    }
    if (!d.HasMember("Response") || !d["Response"].IsObject())
    {
        return CoreInternalOutcome(Core::Error("response `Response` is null or not object"));
    }
    rapidjson::Value &rsp = d["Response"];
    if (!rsp.HasMember("RequestId") || !rsp["RequestId"].IsString())
    {
        return CoreInternalOutcome(Core::Error("response `Response.RequestId` is null or not string"));
    }
    string requestId(rsp["RequestId"].GetString());
    SetRequestId(requestId);

    if (rsp.HasMember("Error"))
    {
        if (!rsp["Error"].IsObject() ||
            !rsp["Error"].HasMember("Code") || !rsp["Error"]["Code"].IsString() ||
            !rsp["Error"].HasMember("Message") || !rsp["Error"]["Message"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Response.Error` format error").SetRequestId(requestId));
        }
        string errorCode(rsp["Error"]["Code"].GetString());
        string errorMsg(rsp["Error"]["Message"].GetString());
        return CoreInternalOutcome(Core::Error(errorCode, errorMsg).SetRequestId(requestId));
    }


    if (rsp.HasMember("Models") && !rsp["Models"].IsNull())
    {
        if (!rsp["Models"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Models` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Models"];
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

    if (rsp.HasMember("Datasets") && !rsp["Datasets"].IsNull())
    {
        if (!rsp["Datasets"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Datasets` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Datasets"];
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

    if (rsp.HasMember("Name") && !rsp["Name"].IsNull())
    {
        if (!rsp["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(rsp["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (rsp.HasMember("Status") && !rsp["Status"].IsNull())
    {
        if (!rsp["Status"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Status` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_status = string(rsp["Status"].GetString());
        m_statusHasBeenSet = true;
    }

    if (rsp.HasMember("LogParams") && !rsp["LogParams"].IsNull())
    {
        if (!rsp["LogParams"].IsArray())
            return CoreInternalOutcome(Core::Error("response `LogParams` is not array type"));

        const rapidjson::Value &tmpValue = rsp["LogParams"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            LogParam item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_logParams.push_back(item);
        }
        m_logParamsHasBeenSet = true;
    }

    if (rsp.HasMember("Tags") && !rsp["Tags"].IsNull())
    {
        if (!rsp["Tags"].IsArray())
            return CoreInternalOutcome(Core::Error("response `Tags` is not array type"));

        const rapidjson::Value &tmpValue = rsp["Tags"];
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

    if (rsp.HasMember("Description") && !rsp["Description"].IsNull())
    {
        if (!rsp["Description"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Description` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_description = string(rsp["Description"].GetString());
        m_descriptionHasBeenSet = true;
    }

    if (rsp.HasMember("ChargeType") && !rsp["ChargeType"].IsNull())
    {
        if (!rsp["ChargeType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ChargeType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_chargeType = string(rsp["ChargeType"].GetString());
        m_chargeTypeHasBeenSet = true;
    }

    if (rsp.HasMember("ResourceGroupId") && !rsp["ResourceGroupId"].IsNull())
    {
        if (!rsp["ResourceGroupId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceGroupId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupId = string(rsp["ResourceGroupId"].GetString());
        m_resourceGroupIdHasBeenSet = true;
    }

    if (rsp.HasMember("Resources") && !rsp["Resources"].IsNull())
    {
        if (!rsp["Resources"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `Resources` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resources.Deserialize(rsp["Resources"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourcesHasBeenSet = true;
    }

    if (rsp.HasMember("InstanceType") && !rsp["InstanceType"].IsNull())
    {
        if (!rsp["InstanceType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `InstanceType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceType = string(rsp["InstanceType"].GetString());
        m_instanceTypeHasBeenSet = true;
    }

    if (rsp.HasMember("ResourceGroupName") && !rsp["ResourceGroupName"].IsNull())
    {
        if (!rsp["ResourceGroupName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceGroupName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupName = string(rsp["ResourceGroupName"].GetString());
        m_resourceGroupNameHasBeenSet = true;
    }

    if (rsp.HasMember("DeployType") && !rsp["DeployType"].IsNull())
    {
        if (!rsp["DeployType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DeployType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_deployType = string(rsp["DeployType"].GetString());
        m_deployTypeHasBeenSet = true;
    }

    if (rsp.HasMember("InstancePerReplicas") && !rsp["InstancePerReplicas"].IsNull())
    {
        if (!rsp["InstancePerReplicas"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `InstancePerReplicas` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_instancePerReplicas = rsp["InstancePerReplicas"].GetInt64();
        m_instancePerReplicasHasBeenSet = true;
    }

    if (rsp.HasMember("Uin") && !rsp["Uin"].IsNull())
    {
        if (!rsp["Uin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Uin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_uin = string(rsp["Uin"].GetString());
        m_uinHasBeenSet = true;
    }

    if (rsp.HasMember("SubUin") && !rsp["SubUin"].IsNull())
    {
        if (!rsp["SubUin"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubUin` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUin = string(rsp["SubUin"].GetString());
        m_subUinHasBeenSet = true;
    }

    if (rsp.HasMember("SubUinName") && !rsp["SubUinName"].IsNull())
    {
        if (!rsp["SubUinName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SubUinName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_subUinName = string(rsp["SubUinName"].GetString());
        m_subUinNameHasBeenSet = true;
    }

    if (rsp.HasMember("Region") && !rsp["Region"].IsNull())
    {
        if (!rsp["Region"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Region` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_region = string(rsp["Region"].GetString());
        m_regionHasBeenSet = true;
    }

    if (rsp.HasMember("ResourceGroupSWType") && !rsp["ResourceGroupSWType"].IsNull())
    {
        if (!rsp["ResourceGroupSWType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceGroupSWType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resourceGroupSWType = string(rsp["ResourceGroupSWType"].GetString());
        m_resourceGroupSWTypeHasBeenSet = true;
    }

    if (rsp.HasMember("CreateTime") && !rsp["CreateTime"].IsNull())
    {
        if (!rsp["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(rsp["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (rsp.HasMember("InstanceTypeAlias") && !rsp["InstanceTypeAlias"].IsNull())
    {
        if (!rsp["InstanceTypeAlias"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `InstanceTypeAlias` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_instanceTypeAlias = string(rsp["InstanceTypeAlias"].GetString());
        m_instanceTypeAliasHasBeenSet = true;
    }

    if (rsp.HasMember("CreateSource") && !rsp["CreateSource"].IsNull())
    {
        if (!rsp["CreateSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createSource = string(rsp["CreateSource"].GetString());
        m_createSourceHasBeenSet = true;
    }

    if (rsp.HasMember("Functionality") && !rsp["Functionality"].IsNull())
    {
        if (!rsp["Functionality"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Functionality` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_functionality = string(rsp["Functionality"].GetString());
        m_functionalityHasBeenSet = true;
    }

    if (rsp.HasMember("DetailedStatuses") && !rsp["DetailedStatuses"].IsNull())
    {
        if (!rsp["DetailedStatuses"].IsArray())
            return CoreInternalOutcome(Core::Error("response `DetailedStatuses` is not array type"));

        const rapidjson::Value &tmpValue = rsp["DetailedStatuses"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationModelDetailedStatus item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_detailedStatuses.push_back(item);
        }
        m_detailedStatusesHasBeenSet = true;
    }

    if (rsp.HasMember("Mode") && !rsp["Mode"].IsNull())
    {
        if (!rsp["Mode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `Mode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mode = string(rsp["Mode"].GetString());
        m_modeHasBeenSet = true;
    }

    if (rsp.HasMember("JobResource") && !rsp["JobResource"].IsNull())
    {
        if (!rsp["JobResource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `JobResource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_jobResource.Deserialize(rsp["JobResource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_jobResourceHasBeenSet = true;
    }

    if (rsp.HasMember("EvaluationTemplate") && !rsp["EvaluationTemplate"].IsNull())
    {
        if (!rsp["EvaluationTemplate"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationTemplate` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_evaluationTemplate.Deserialize(rsp["EvaluationTemplate"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_evaluationTemplateHasBeenSet = true;
    }

    if (rsp.HasMember("MainTaskId") && !rsp["MainTaskId"].IsNull())
    {
        if (!rsp["MainTaskId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MainTaskId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_mainTaskId = string(rsp["MainTaskId"].GetString());
        m_mainTaskIdHasBeenSet = true;
    }

    if (rsp.HasMember("ExecutionSeq") && !rsp["ExecutionSeq"].IsNull())
    {
        if (!rsp["ExecutionSeq"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `ExecutionSeq` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_executionSeq = rsp["ExecutionSeq"].GetInt64();
        m_executionSeqHasBeenSet = true;
    }

    if (rsp.HasMember("EndTime") && !rsp["EndTime"].IsNull())
    {
        if (!rsp["EndTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EndTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_endTime = string(rsp["EndTime"].GetString());
        m_endTimeHasBeenSet = true;
    }

    if (rsp.HasMember("IsLatest") && !rsp["IsLatest"].IsNull())
    {
        if (!rsp["IsLatest"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `IsLatest` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isLatest = rsp["IsLatest"].GetBool();
        m_isLatestHasBeenSet = true;
    }

    if (rsp.HasMember("ExecutionRecords") && !rsp["ExecutionRecords"].IsNull())
    {
        if (!rsp["ExecutionRecords"].IsArray())
            return CoreInternalOutcome(Core::Error("response `ExecutionRecords` is not array type"));

        const rapidjson::Value &tmpValue = rsp["ExecutionRecords"];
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

    if (rsp.HasMember("ResourceSupplyAttribute") && !rsp["ResourceSupplyAttribute"].IsNull())
    {
        if (!rsp["ResourceSupplyAttribute"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `ResourceSupplyAttribute` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_resourceSupplyAttribute.Deserialize(rsp["ResourceSupplyAttribute"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_resourceSupplyAttributeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

string DescribeObjectiveEvaluationResponse::ToJsonString() const
{
    rapidjson::Document value;
    value.SetObject();
    rapidjson::Document::AllocatorType& allocator = value.GetAllocator();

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

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_statusHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Status";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_status.c_str(), allocator).Move(), allocator);
    }

    if (m_logParamsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogParams";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_logParams.begin(); itr != m_logParams.end(); ++itr, ++i)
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

    if (m_descriptionHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Description";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_description.c_str(), allocator).Move(), allocator);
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

    if (m_resourceGroupSWTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResourceGroupSWType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resourceGroupSWType.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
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

    if (m_functionalityHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Functionality";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_functionality.c_str(), allocator).Move(), allocator);
    }

    if (m_detailedStatusesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DetailedStatuses";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_detailedStatuses.begin(); itr != m_detailedStatuses.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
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

    rapidjson::Value iKey(rapidjson::kStringType);
    string key = "RequestId";
    iKey.SetString(key.c_str(), allocator);
    value.AddMember(iKey, rapidjson::Value().SetString(GetRequestId().c_str(), allocator), allocator);

    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    value.Accept(writer);
    return buffer.GetString();
}


vector<EvalModel> DescribeObjectiveEvaluationResponse::GetModels() const
{
    return m_models;
}

bool DescribeObjectiveEvaluationResponse::ModelsHasBeenSet() const
{
    return m_modelsHasBeenSet;
}

vector<SimpleCFSConfig> DescribeObjectiveEvaluationResponse::GetDatasets() const
{
    return m_datasets;
}

bool DescribeObjectiveEvaluationResponse::DatasetsHasBeenSet() const
{
    return m_datasetsHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetName() const
{
    return m_name;
}

bool DescribeObjectiveEvaluationResponse::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetStatus() const
{
    return m_status;
}

bool DescribeObjectiveEvaluationResponse::StatusHasBeenSet() const
{
    return m_statusHasBeenSet;
}

vector<LogParam> DescribeObjectiveEvaluationResponse::GetLogParams() const
{
    return m_logParams;
}

bool DescribeObjectiveEvaluationResponse::LogParamsHasBeenSet() const
{
    return m_logParamsHasBeenSet;
}

vector<Tag> DescribeObjectiveEvaluationResponse::GetTags() const
{
    return m_tags;
}

bool DescribeObjectiveEvaluationResponse::TagsHasBeenSet() const
{
    return m_tagsHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetDescription() const
{
    return m_description;
}

bool DescribeObjectiveEvaluationResponse::DescriptionHasBeenSet() const
{
    return m_descriptionHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetChargeType() const
{
    return m_chargeType;
}

bool DescribeObjectiveEvaluationResponse::ChargeTypeHasBeenSet() const
{
    return m_chargeTypeHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetResourceGroupId() const
{
    return m_resourceGroupId;
}

bool DescribeObjectiveEvaluationResponse::ResourceGroupIdHasBeenSet() const
{
    return m_resourceGroupIdHasBeenSet;
}

ResourceInfo DescribeObjectiveEvaluationResponse::GetResources() const
{
    return m_resources;
}

bool DescribeObjectiveEvaluationResponse::ResourcesHasBeenSet() const
{
    return m_resourcesHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetInstanceType() const
{
    return m_instanceType;
}

bool DescribeObjectiveEvaluationResponse::InstanceTypeHasBeenSet() const
{
    return m_instanceTypeHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetResourceGroupName() const
{
    return m_resourceGroupName;
}

bool DescribeObjectiveEvaluationResponse::ResourceGroupNameHasBeenSet() const
{
    return m_resourceGroupNameHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetDeployType() const
{
    return m_deployType;
}

bool DescribeObjectiveEvaluationResponse::DeployTypeHasBeenSet() const
{
    return m_deployTypeHasBeenSet;
}

int64_t DescribeObjectiveEvaluationResponse::GetInstancePerReplicas() const
{
    return m_instancePerReplicas;
}

bool DescribeObjectiveEvaluationResponse::InstancePerReplicasHasBeenSet() const
{
    return m_instancePerReplicasHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetUin() const
{
    return m_uin;
}

bool DescribeObjectiveEvaluationResponse::UinHasBeenSet() const
{
    return m_uinHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetSubUin() const
{
    return m_subUin;
}

bool DescribeObjectiveEvaluationResponse::SubUinHasBeenSet() const
{
    return m_subUinHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetSubUinName() const
{
    return m_subUinName;
}

bool DescribeObjectiveEvaluationResponse::SubUinNameHasBeenSet() const
{
    return m_subUinNameHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetRegion() const
{
    return m_region;
}

bool DescribeObjectiveEvaluationResponse::RegionHasBeenSet() const
{
    return m_regionHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetResourceGroupSWType() const
{
    return m_resourceGroupSWType;
}

bool DescribeObjectiveEvaluationResponse::ResourceGroupSWTypeHasBeenSet() const
{
    return m_resourceGroupSWTypeHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetCreateTime() const
{
    return m_createTime;
}

bool DescribeObjectiveEvaluationResponse::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetInstanceTypeAlias() const
{
    return m_instanceTypeAlias;
}

bool DescribeObjectiveEvaluationResponse::InstanceTypeAliasHasBeenSet() const
{
    return m_instanceTypeAliasHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetCreateSource() const
{
    return m_createSource;
}

bool DescribeObjectiveEvaluationResponse::CreateSourceHasBeenSet() const
{
    return m_createSourceHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetFunctionality() const
{
    return m_functionality;
}

bool DescribeObjectiveEvaluationResponse::FunctionalityHasBeenSet() const
{
    return m_functionalityHasBeenSet;
}

vector<EvaluationModelDetailedStatus> DescribeObjectiveEvaluationResponse::GetDetailedStatuses() const
{
    return m_detailedStatuses;
}

bool DescribeObjectiveEvaluationResponse::DetailedStatusesHasBeenSet() const
{
    return m_detailedStatusesHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetMode() const
{
    return m_mode;
}

bool DescribeObjectiveEvaluationResponse::ModeHasBeenSet() const
{
    return m_modeHasBeenSet;
}

EvaluationResource DescribeObjectiveEvaluationResponse::GetJobResource() const
{
    return m_jobResource;
}

bool DescribeObjectiveEvaluationResponse::JobResourceHasBeenSet() const
{
    return m_jobResourceHasBeenSet;
}

EvaluationTemplate DescribeObjectiveEvaluationResponse::GetEvaluationTemplate() const
{
    return m_evaluationTemplate;
}

bool DescribeObjectiveEvaluationResponse::EvaluationTemplateHasBeenSet() const
{
    return m_evaluationTemplateHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetMainTaskId() const
{
    return m_mainTaskId;
}

bool DescribeObjectiveEvaluationResponse::MainTaskIdHasBeenSet() const
{
    return m_mainTaskIdHasBeenSet;
}

int64_t DescribeObjectiveEvaluationResponse::GetExecutionSeq() const
{
    return m_executionSeq;
}

bool DescribeObjectiveEvaluationResponse::ExecutionSeqHasBeenSet() const
{
    return m_executionSeqHasBeenSet;
}

string DescribeObjectiveEvaluationResponse::GetEndTime() const
{
    return m_endTime;
}

bool DescribeObjectiveEvaluationResponse::EndTimeHasBeenSet() const
{
    return m_endTimeHasBeenSet;
}

bool DescribeObjectiveEvaluationResponse::GetIsLatest() const
{
    return m_isLatest;
}

bool DescribeObjectiveEvaluationResponse::IsLatestHasBeenSet() const
{
    return m_isLatestHasBeenSet;
}

vector<ExecutionRecord> DescribeObjectiveEvaluationResponse::GetExecutionRecords() const
{
    return m_executionRecords;
}

bool DescribeObjectiveEvaluationResponse::ExecutionRecordsHasBeenSet() const
{
    return m_executionRecordsHasBeenSet;
}

ResourceSupplyAttribute DescribeObjectiveEvaluationResponse::GetResourceSupplyAttribute() const
{
    return m_resourceSupplyAttribute;
}

bool DescribeObjectiveEvaluationResponse::ResourceSupplyAttributeHasBeenSet() const
{
    return m_resourceSupplyAttributeHasBeenSet;
}



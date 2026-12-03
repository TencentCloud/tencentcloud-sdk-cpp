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

#include <tencentcloud/tione/v20211111/model/EvalModel.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvalModel::EvalModel() :
    m_modelCFSConfigHasBeenSet(false),
    m_publicAlgoHasBeenSet(false),
    m_inferParamHasBeenSet(false),
    m_modelServiceCommandHasBeenSet(false),
    m_modelServiceEnvsHasBeenSet(false),
    m_evaluationFrameworkEnvsHasBeenSet(false),
    m_systemPromptHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_modelServiceAPIInfoHasBeenSet(false),
    m_thirdPartyAPIInfoHasBeenSet(false),
    m_publicDataSourceHasBeenSet(false),
    m_gooseFSxHasBeenSet(false),
    m_cosPathInfoHasBeenSet(false),
    m_inferredResultsAsModelHasBeenSet(false),
    m_metricsReuseSpecsHasBeenSet(false),
    m_modelServiceImageInfoHasBeenSet(false),
    m_gooseFSSourceHasBeenSet(false),
    m_baselineIdListHasBeenSet(false),
    m_supplierNameHasBeenSet(false),
    m_gooseFSxClientClusterIdHasBeenSet(false),
    m_versionHasBeenSet(false),
    m_gPUTypeHasBeenSet(false),
    m_modelSourceHasBeenSet(false),
    m_evaluationModelInfoIdHasBeenSet(false),
    m_supplierIdHasBeenSet(false)
{
}

CoreInternalOutcome EvalModel::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelCFSConfig") && !value["ModelCFSConfig"].IsNull())
    {
        if (!value["ModelCFSConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.ModelCFSConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelCFSConfig.Deserialize(value["ModelCFSConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelCFSConfigHasBeenSet = true;
    }

    if (value.HasMember("PublicAlgo") && !value["PublicAlgo"].IsNull())
    {
        if (!value["PublicAlgo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.PublicAlgo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_publicAlgo.Deserialize(value["PublicAlgo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_publicAlgoHasBeenSet = true;
    }

    if (value.HasMember("InferParam") && !value["InferParam"].IsNull())
    {
        if (!value["InferParam"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.InferParam` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inferParam = string(value["InferParam"].GetString());
        m_inferParamHasBeenSet = true;
    }

    if (value.HasMember("ModelServiceCommand") && !value["ModelServiceCommand"].IsNull())
    {
        if (!value["ModelServiceCommand"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.ModelServiceCommand` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelServiceCommand = string(value["ModelServiceCommand"].GetString());
        m_modelServiceCommandHasBeenSet = true;
    }

    if (value.HasMember("ModelServiceEnvs") && !value["ModelServiceEnvs"].IsNull())
    {
        if (!value["ModelServiceEnvs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvalModel.ModelServiceEnvs` is not array type"));

        const rapidjson::Value &tmpValue = value["ModelServiceEnvs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationModelServiceEnv item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_modelServiceEnvs.push_back(item);
        }
        m_modelServiceEnvsHasBeenSet = true;
    }

    if (value.HasMember("EvaluationFrameworkEnvs") && !value["EvaluationFrameworkEnvs"].IsNull())
    {
        if (!value["EvaluationFrameworkEnvs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvalModel.EvaluationFrameworkEnvs` is not array type"));

        const rapidjson::Value &tmpValue = value["EvaluationFrameworkEnvs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationFrameworkEnv item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_evaluationFrameworkEnvs.push_back(item);
        }
        m_evaluationFrameworkEnvsHasBeenSet = true;
    }

    if (value.HasMember("SystemPrompt") && !value["SystemPrompt"].IsNull())
    {
        if (!value["SystemPrompt"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.SystemPrompt` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_systemPrompt = string(value["SystemPrompt"].GetString());
        m_systemPromptHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("ModelServiceAPIInfo") && !value["ModelServiceAPIInfo"].IsNull())
    {
        if (!value["ModelServiceAPIInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.ModelServiceAPIInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelServiceAPIInfo.Deserialize(value["ModelServiceAPIInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelServiceAPIInfoHasBeenSet = true;
    }

    if (value.HasMember("ThirdPartyAPIInfo") && !value["ThirdPartyAPIInfo"].IsNull())
    {
        if (!value["ThirdPartyAPIInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.ThirdPartyAPIInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_thirdPartyAPIInfo.Deserialize(value["ThirdPartyAPIInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_thirdPartyAPIInfoHasBeenSet = true;
    }

    if (value.HasMember("PublicDataSource") && !value["PublicDataSource"].IsNull())
    {
        if (!value["PublicDataSource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.PublicDataSource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_publicDataSource.Deserialize(value["PublicDataSource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_publicDataSourceHasBeenSet = true;
    }

    if (value.HasMember("GooseFSx") && !value["GooseFSx"].IsNull())
    {
        if (!value["GooseFSx"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.GooseFSx` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSx.Deserialize(value["GooseFSx"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSxHasBeenSet = true;
    }

    if (value.HasMember("CosPathInfo") && !value["CosPathInfo"].IsNull())
    {
        if (!value["CosPathInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.CosPathInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cosPathInfo.Deserialize(value["CosPathInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cosPathInfoHasBeenSet = true;
    }

    if (value.HasMember("InferredResultsAsModel") && !value["InferredResultsAsModel"].IsNull())
    {
        if (!value["InferredResultsAsModel"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.InferredResultsAsModel` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_inferredResultsAsModel.Deserialize(value["InferredResultsAsModel"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_inferredResultsAsModelHasBeenSet = true;
    }

    if (value.HasMember("MetricsReuseSpecs") && !value["MetricsReuseSpecs"].IsNull())
    {
        if (!value["MetricsReuseSpecs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvalModel.MetricsReuseSpecs` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricsReuseSpecs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            MetricsReuseSpec item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_metricsReuseSpecs.push_back(item);
        }
        m_metricsReuseSpecsHasBeenSet = true;
    }

    if (value.HasMember("ModelServiceImageInfo") && !value["ModelServiceImageInfo"].IsNull())
    {
        if (!value["ModelServiceImageInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.ModelServiceImageInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelServiceImageInfo.Deserialize(value["ModelServiceImageInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelServiceImageInfoHasBeenSet = true;
    }

    if (value.HasMember("GooseFSSource") && !value["GooseFSSource"].IsNull())
    {
        if (!value["GooseFSSource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.GooseFSSource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSSource.Deserialize(value["GooseFSSource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSSourceHasBeenSet = true;
    }

    if (value.HasMember("BaselineIdList") && !value["BaselineIdList"].IsNull())
    {
        if (!value["BaselineIdList"].IsArray())
            return CoreInternalOutcome(Core::Error("response `EvalModel.BaselineIdList` is not array type"));

        const rapidjson::Value &tmpValue = value["BaselineIdList"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_baselineIdList.push_back((*itr).GetString());
        }
        m_baselineIdListHasBeenSet = true;
    }

    if (value.HasMember("SupplierName") && !value["SupplierName"].IsNull())
    {
        if (!value["SupplierName"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.SupplierName` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierName = string(value["SupplierName"].GetString());
        m_supplierNameHasBeenSet = true;
    }

    if (value.HasMember("GooseFSxClientClusterId") && !value["GooseFSxClientClusterId"].IsNull())
    {
        if (!value["GooseFSxClientClusterId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.GooseFSxClientClusterId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gooseFSxClientClusterId = string(value["GooseFSxClientClusterId"].GetString());
        m_gooseFSxClientClusterIdHasBeenSet = true;
    }

    if (value.HasMember("Version") && !value["Version"].IsNull())
    {
        if (!value["Version"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.Version` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_version = string(value["Version"].GetString());
        m_versionHasBeenSet = true;
    }

    if (value.HasMember("GPUType") && !value["GPUType"].IsNull())
    {
        if (!value["GPUType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.GPUType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gPUType = string(value["GPUType"].GetString());
        m_gPUTypeHasBeenSet = true;
    }

    if (value.HasMember("ModelSource") && !value["ModelSource"].IsNull())
    {
        if (!value["ModelSource"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.ModelSource` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_modelSource = string(value["ModelSource"].GetString());
        m_modelSourceHasBeenSet = true;
    }

    if (value.HasMember("EvaluationModelInfoId") && !value["EvaluationModelInfoId"].IsNull())
    {
        if (!value["EvaluationModelInfoId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.EvaluationModelInfoId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_evaluationModelInfoId = string(value["EvaluationModelInfoId"].GetString());
        m_evaluationModelInfoIdHasBeenSet = true;
    }

    if (value.HasMember("SupplierId") && !value["SupplierId"].IsNull())
    {
        if (!value["SupplierId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvalModel.SupplierId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_supplierId = string(value["SupplierId"].GetString());
        m_supplierIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvalModel::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelCFSConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelCFSConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelCFSConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_publicAlgoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicAlgo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_publicAlgo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_inferParamHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferParam";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inferParam.c_str(), allocator).Move(), allocator);
    }

    if (m_modelServiceCommandHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceCommand";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelServiceCommand.c_str(), allocator).Move(), allocator);
    }

    if (m_modelServiceEnvsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceEnvs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_modelServiceEnvs.begin(); itr != m_modelServiceEnvs.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_evaluationFrameworkEnvsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "EvaluationFrameworkEnvs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_evaluationFrameworkEnvs.begin(); itr != m_evaluationFrameworkEnvs.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_systemPromptHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SystemPrompt";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_systemPrompt.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_modelServiceAPIInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceAPIInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelServiceAPIInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_thirdPartyAPIInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ThirdPartyAPIInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_thirdPartyAPIInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_publicDataSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PublicDataSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_publicDataSource.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gooseFSx.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_cosPathInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CosPathInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cosPathInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_inferredResultsAsModelHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferredResultsAsModel";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_inferredResultsAsModel.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_metricsReuseSpecsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricsReuseSpecs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_metricsReuseSpecs.begin(); itr != m_metricsReuseSpecs.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_modelServiceImageInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelServiceImageInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelServiceImageInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gooseFSSource.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_baselineIdListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "BaselineIdList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_baselineIdList.begin(); itr != m_baselineIdList.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_supplierNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SupplierName";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_supplierName.c_str(), allocator).Move(), allocator);
    }

    if (m_gooseFSxClientClusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSxClientClusterId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gooseFSxClientClusterId.c_str(), allocator).Move(), allocator);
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

    if (m_modelSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_modelSource.c_str(), allocator).Move(), allocator);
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


SimpleCFSConfig EvalModel::GetModelCFSConfig() const
{
    return m_modelCFSConfig;
}

void EvalModel::SetModelCFSConfig(const SimpleCFSConfig& _modelCFSConfig)
{
    m_modelCFSConfig = _modelCFSConfig;
    m_modelCFSConfigHasBeenSet = true;
}

bool EvalModel::ModelCFSConfigHasBeenSet() const
{
    return m_modelCFSConfigHasBeenSet;
}

PublicAlgo EvalModel::GetPublicAlgo() const
{
    return m_publicAlgo;
}

void EvalModel::SetPublicAlgo(const PublicAlgo& _publicAlgo)
{
    m_publicAlgo = _publicAlgo;
    m_publicAlgoHasBeenSet = true;
}

bool EvalModel::PublicAlgoHasBeenSet() const
{
    return m_publicAlgoHasBeenSet;
}

string EvalModel::GetInferParam() const
{
    return m_inferParam;
}

void EvalModel::SetInferParam(const string& _inferParam)
{
    m_inferParam = _inferParam;
    m_inferParamHasBeenSet = true;
}

bool EvalModel::InferParamHasBeenSet() const
{
    return m_inferParamHasBeenSet;
}

string EvalModel::GetModelServiceCommand() const
{
    return m_modelServiceCommand;
}

void EvalModel::SetModelServiceCommand(const string& _modelServiceCommand)
{
    m_modelServiceCommand = _modelServiceCommand;
    m_modelServiceCommandHasBeenSet = true;
}

bool EvalModel::ModelServiceCommandHasBeenSet() const
{
    return m_modelServiceCommandHasBeenSet;
}

vector<EvaluationModelServiceEnv> EvalModel::GetModelServiceEnvs() const
{
    return m_modelServiceEnvs;
}

void EvalModel::SetModelServiceEnvs(const vector<EvaluationModelServiceEnv>& _modelServiceEnvs)
{
    m_modelServiceEnvs = _modelServiceEnvs;
    m_modelServiceEnvsHasBeenSet = true;
}

bool EvalModel::ModelServiceEnvsHasBeenSet() const
{
    return m_modelServiceEnvsHasBeenSet;
}

vector<EvaluationFrameworkEnv> EvalModel::GetEvaluationFrameworkEnvs() const
{
    return m_evaluationFrameworkEnvs;
}

void EvalModel::SetEvaluationFrameworkEnvs(const vector<EvaluationFrameworkEnv>& _evaluationFrameworkEnvs)
{
    m_evaluationFrameworkEnvs = _evaluationFrameworkEnvs;
    m_evaluationFrameworkEnvsHasBeenSet = true;
}

bool EvalModel::EvaluationFrameworkEnvsHasBeenSet() const
{
    return m_evaluationFrameworkEnvsHasBeenSet;
}

string EvalModel::GetSystemPrompt() const
{
    return m_systemPrompt;
}

void EvalModel::SetSystemPrompt(const string& _systemPrompt)
{
    m_systemPrompt = _systemPrompt;
    m_systemPromptHasBeenSet = true;
}

bool EvalModel::SystemPromptHasBeenSet() const
{
    return m_systemPromptHasBeenSet;
}

string EvalModel::GetName() const
{
    return m_name;
}

void EvalModel::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool EvalModel::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

ModelServiceAPIInfo EvalModel::GetModelServiceAPIInfo() const
{
    return m_modelServiceAPIInfo;
}

void EvalModel::SetModelServiceAPIInfo(const ModelServiceAPIInfo& _modelServiceAPIInfo)
{
    m_modelServiceAPIInfo = _modelServiceAPIInfo;
    m_modelServiceAPIInfoHasBeenSet = true;
}

bool EvalModel::ModelServiceAPIInfoHasBeenSet() const
{
    return m_modelServiceAPIInfoHasBeenSet;
}

ThirdPartyAPIInfo EvalModel::GetThirdPartyAPIInfo() const
{
    return m_thirdPartyAPIInfo;
}

void EvalModel::SetThirdPartyAPIInfo(const ThirdPartyAPIInfo& _thirdPartyAPIInfo)
{
    m_thirdPartyAPIInfo = _thirdPartyAPIInfo;
    m_thirdPartyAPIInfoHasBeenSet = true;
}

bool EvalModel::ThirdPartyAPIInfoHasBeenSet() const
{
    return m_thirdPartyAPIInfoHasBeenSet;
}

PublicDataSourceFS EvalModel::GetPublicDataSource() const
{
    return m_publicDataSource;
}

void EvalModel::SetPublicDataSource(const PublicDataSourceFS& _publicDataSource)
{
    m_publicDataSource = _publicDataSource;
    m_publicDataSourceHasBeenSet = true;
}

bool EvalModel::PublicDataSourceHasBeenSet() const
{
    return m_publicDataSourceHasBeenSet;
}

GooseFSx EvalModel::GetGooseFSx() const
{
    return m_gooseFSx;
}

void EvalModel::SetGooseFSx(const GooseFSx& _gooseFSx)
{
    m_gooseFSx = _gooseFSx;
    m_gooseFSxHasBeenSet = true;
}

bool EvalModel::GooseFSxHasBeenSet() const
{
    return m_gooseFSxHasBeenSet;
}

CosPathInfo EvalModel::GetCosPathInfo() const
{
    return m_cosPathInfo;
}

void EvalModel::SetCosPathInfo(const CosPathInfo& _cosPathInfo)
{
    m_cosPathInfo = _cosPathInfo;
    m_cosPathInfoHasBeenSet = true;
}

bool EvalModel::CosPathInfoHasBeenSet() const
{
    return m_cosPathInfoHasBeenSet;
}

InferredResultsAsModel EvalModel::GetInferredResultsAsModel() const
{
    return m_inferredResultsAsModel;
}

void EvalModel::SetInferredResultsAsModel(const InferredResultsAsModel& _inferredResultsAsModel)
{
    m_inferredResultsAsModel = _inferredResultsAsModel;
    m_inferredResultsAsModelHasBeenSet = true;
}

bool EvalModel::InferredResultsAsModelHasBeenSet() const
{
    return m_inferredResultsAsModelHasBeenSet;
}

vector<MetricsReuseSpec> EvalModel::GetMetricsReuseSpecs() const
{
    return m_metricsReuseSpecs;
}

void EvalModel::SetMetricsReuseSpecs(const vector<MetricsReuseSpec>& _metricsReuseSpecs)
{
    m_metricsReuseSpecs = _metricsReuseSpecs;
    m_metricsReuseSpecsHasBeenSet = true;
}

bool EvalModel::MetricsReuseSpecsHasBeenSet() const
{
    return m_metricsReuseSpecsHasBeenSet;
}

ImageInfo EvalModel::GetModelServiceImageInfo() const
{
    return m_modelServiceImageInfo;
}

void EvalModel::SetModelServiceImageInfo(const ImageInfo& _modelServiceImageInfo)
{
    m_modelServiceImageInfo = _modelServiceImageInfo;
    m_modelServiceImageInfoHasBeenSet = true;
}

bool EvalModel::ModelServiceImageInfoHasBeenSet() const
{
    return m_modelServiceImageInfoHasBeenSet;
}

GooseFS EvalModel::GetGooseFSSource() const
{
    return m_gooseFSSource;
}

void EvalModel::SetGooseFSSource(const GooseFS& _gooseFSSource)
{
    m_gooseFSSource = _gooseFSSource;
    m_gooseFSSourceHasBeenSet = true;
}

bool EvalModel::GooseFSSourceHasBeenSet() const
{
    return m_gooseFSSourceHasBeenSet;
}

vector<string> EvalModel::GetBaselineIdList() const
{
    return m_baselineIdList;
}

void EvalModel::SetBaselineIdList(const vector<string>& _baselineIdList)
{
    m_baselineIdList = _baselineIdList;
    m_baselineIdListHasBeenSet = true;
}

bool EvalModel::BaselineIdListHasBeenSet() const
{
    return m_baselineIdListHasBeenSet;
}

string EvalModel::GetSupplierName() const
{
    return m_supplierName;
}

void EvalModel::SetSupplierName(const string& _supplierName)
{
    m_supplierName = _supplierName;
    m_supplierNameHasBeenSet = true;
}

bool EvalModel::SupplierNameHasBeenSet() const
{
    return m_supplierNameHasBeenSet;
}

string EvalModel::GetGooseFSxClientClusterId() const
{
    return m_gooseFSxClientClusterId;
}

void EvalModel::SetGooseFSxClientClusterId(const string& _gooseFSxClientClusterId)
{
    m_gooseFSxClientClusterId = _gooseFSxClientClusterId;
    m_gooseFSxClientClusterIdHasBeenSet = true;
}

bool EvalModel::GooseFSxClientClusterIdHasBeenSet() const
{
    return m_gooseFSxClientClusterIdHasBeenSet;
}

string EvalModel::GetVersion() const
{
    return m_version;
}

void EvalModel::SetVersion(const string& _version)
{
    m_version = _version;
    m_versionHasBeenSet = true;
}

bool EvalModel::VersionHasBeenSet() const
{
    return m_versionHasBeenSet;
}

string EvalModel::GetGPUType() const
{
    return m_gPUType;
}

void EvalModel::SetGPUType(const string& _gPUType)
{
    m_gPUType = _gPUType;
    m_gPUTypeHasBeenSet = true;
}

bool EvalModel::GPUTypeHasBeenSet() const
{
    return m_gPUTypeHasBeenSet;
}

string EvalModel::GetModelSource() const
{
    return m_modelSource;
}

void EvalModel::SetModelSource(const string& _modelSource)
{
    m_modelSource = _modelSource;
    m_modelSourceHasBeenSet = true;
}

bool EvalModel::ModelSourceHasBeenSet() const
{
    return m_modelSourceHasBeenSet;
}

string EvalModel::GetEvaluationModelInfoId() const
{
    return m_evaluationModelInfoId;
}

void EvalModel::SetEvaluationModelInfoId(const string& _evaluationModelInfoId)
{
    m_evaluationModelInfoId = _evaluationModelInfoId;
    m_evaluationModelInfoIdHasBeenSet = true;
}

bool EvalModel::EvaluationModelInfoIdHasBeenSet() const
{
    return m_evaluationModelInfoIdHasBeenSet;
}

string EvalModel::GetSupplierId() const
{
    return m_supplierId;
}

void EvalModel::SetSupplierId(const string& _supplierId)
{
    m_supplierId = _supplierId;
    m_supplierIdHasBeenSet = true;
}

bool EvalModel::SupplierIdHasBeenSet() const
{
    return m_supplierIdHasBeenSet;
}


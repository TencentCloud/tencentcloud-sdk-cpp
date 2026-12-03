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

#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

SimpleCFSConfig::SimpleCFSConfig() :
    m_idHasBeenSet(false),
    m_pathHasBeenSet(false),
    m_typeHasBeenSet(false),
    m_nameHasBeenSet(false),
    m_inferParamHasBeenSet(false),
    m_judgingFrameworkEnvsHasBeenSet(false),
    m_datasetMetricsIdHasBeenSet(false),
    m_metricNamesHasBeenSet(false),
    m_cosPathInfoHasBeenSet(false),
    m_inferredForModelsHasBeenSet(false),
    m_customSpecHasBeenSet(false),
    m_fileRelativePathsHasBeenSet(false),
    m_gooseFSSourceHasBeenSet(false),
    m_gooseFSxHasBeenSet(false),
    m_gooseFSxClientClusterIdHasBeenSet(false),
    m_logPullConfigHasBeenSet(false),
    m_logPullTargetStorageTypeHasBeenSet(false)
{
}

CoreInternalOutcome SimpleCFSConfig::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Id") && !value["Id"].IsNull())
    {
        if (!value["Id"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.Id` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_id = string(value["Id"].GetString());
        m_idHasBeenSet = true;
    }

    if (value.HasMember("Path") && !value["Path"].IsNull())
    {
        if (!value["Path"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.Path` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_path = string(value["Path"].GetString());
        m_pathHasBeenSet = true;
    }

    if (value.HasMember("Type") && !value["Type"].IsNull())
    {
        if (!value["Type"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.Type` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_type = string(value["Type"].GetString());
        m_typeHasBeenSet = true;
    }

    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("InferParam") && !value["InferParam"].IsNull())
    {
        if (!value["InferParam"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.InferParam` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_inferParam = string(value["InferParam"].GetString());
        m_inferParamHasBeenSet = true;
    }

    if (value.HasMember("JudgingFrameworkEnvs") && !value["JudgingFrameworkEnvs"].IsNull())
    {
        if (!value["JudgingFrameworkEnvs"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.JudgingFrameworkEnvs` is not array type"));

        const rapidjson::Value &tmpValue = value["JudgingFrameworkEnvs"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            EvaluationFrameworkEnv item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_judgingFrameworkEnvs.push_back(item);
        }
        m_judgingFrameworkEnvsHasBeenSet = true;
    }

    if (value.HasMember("DatasetMetricsId") && !value["DatasetMetricsId"].IsNull())
    {
        if (!value["DatasetMetricsId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.DatasetMetricsId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_datasetMetricsId = string(value["DatasetMetricsId"].GetString());
        m_datasetMetricsIdHasBeenSet = true;
    }

    if (value.HasMember("MetricNames") && !value["MetricNames"].IsNull())
    {
        if (!value["MetricNames"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.MetricNames` is not array type"));

        const rapidjson::Value &tmpValue = value["MetricNames"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_metricNames.push_back((*itr).GetString());
        }
        m_metricNamesHasBeenSet = true;
    }

    if (value.HasMember("CosPathInfo") && !value["CosPathInfo"].IsNull())
    {
        if (!value["CosPathInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.CosPathInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_cosPathInfo.Deserialize(value["CosPathInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_cosPathInfoHasBeenSet = true;
    }

    if (value.HasMember("InferredForModels") && !value["InferredForModels"].IsNull())
    {
        if (!value["InferredForModels"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.InferredForModels` is not array type"));

        const rapidjson::Value &tmpValue = value["InferredForModels"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_inferredForModels.push_back((*itr).GetString());
        }
        m_inferredForModelsHasBeenSet = true;
    }

    if (value.HasMember("CustomSpec") && !value["CustomSpec"].IsNull())
    {
        if (!value["CustomSpec"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.CustomSpec` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_customSpec.Deserialize(value["CustomSpec"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_customSpecHasBeenSet = true;
    }

    if (value.HasMember("FileRelativePaths") && !value["FileRelativePaths"].IsNull())
    {
        if (!value["FileRelativePaths"].IsArray())
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.FileRelativePaths` is not array type"));

        const rapidjson::Value &tmpValue = value["FileRelativePaths"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            m_fileRelativePaths.push_back((*itr).GetString());
        }
        m_fileRelativePathsHasBeenSet = true;
    }

    if (value.HasMember("GooseFSSource") && !value["GooseFSSource"].IsNull())
    {
        if (!value["GooseFSSource"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.GooseFSSource` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSSource.Deserialize(value["GooseFSSource"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSSourceHasBeenSet = true;
    }

    if (value.HasMember("GooseFSx") && !value["GooseFSx"].IsNull())
    {
        if (!value["GooseFSx"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.GooseFSx` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_gooseFSx.Deserialize(value["GooseFSx"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_gooseFSxHasBeenSet = true;
    }

    if (value.HasMember("GooseFSxClientClusterId") && !value["GooseFSxClientClusterId"].IsNull())
    {
        if (!value["GooseFSxClientClusterId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.GooseFSxClientClusterId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_gooseFSxClientClusterId = string(value["GooseFSxClientClusterId"].GetString());
        m_gooseFSxClientClusterIdHasBeenSet = true;
    }

    if (value.HasMember("LogPullConfig") && !value["LogPullConfig"].IsNull())
    {
        if (!value["LogPullConfig"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.LogPullConfig` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_logPullConfig.Deserialize(value["LogPullConfig"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_logPullConfigHasBeenSet = true;
    }

    if (value.HasMember("LogPullTargetStorageType") && !value["LogPullTargetStorageType"].IsNull())
    {
        if (!value["LogPullTargetStorageType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SimpleCFSConfig.LogPullTargetStorageType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_logPullTargetStorageType = string(value["LogPullTargetStorageType"].GetString());
        m_logPullTargetStorageTypeHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SimpleCFSConfig::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_idHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Id";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_id.c_str(), allocator).Move(), allocator);
    }

    if (m_pathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Path";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_path.c_str(), allocator).Move(), allocator);
    }

    if (m_typeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Type";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_type.c_str(), allocator).Move(), allocator);
    }

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_inferParamHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferParam";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_inferParam.c_str(), allocator).Move(), allocator);
    }

    if (m_judgingFrameworkEnvsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "JudgingFrameworkEnvs";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_judgingFrameworkEnvs.begin(); itr != m_judgingFrameworkEnvs.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_datasetMetricsIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DatasetMetricsId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_datasetMetricsId.c_str(), allocator).Move(), allocator);
    }

    if (m_metricNamesHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "MetricNames";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_metricNames.begin(); itr != m_metricNames.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_cosPathInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CosPathInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_cosPathInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_inferredForModelsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "InferredForModels";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_inferredForModels.begin(); itr != m_inferredForModels.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_customSpecHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CustomSpec";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_customSpec.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_fileRelativePathsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileRelativePaths";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        for (auto itr = m_fileRelativePaths.begin(); itr != m_fileRelativePaths.end(); ++itr)
        {
            value[key.c_str()].PushBack(rapidjson::Value().SetString((*itr).c_str(), allocator), allocator);
        }
    }

    if (m_gooseFSSourceHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSSource";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gooseFSSource.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_gooseFSx.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_gooseFSxClientClusterIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GooseFSxClientClusterId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_gooseFSxClientClusterId.c_str(), allocator).Move(), allocator);
    }

    if (m_logPullConfigHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogPullConfig";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_logPullConfig.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_logPullTargetStorageTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LogPullTargetStorageType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_logPullTargetStorageType.c_str(), allocator).Move(), allocator);
    }

}


string SimpleCFSConfig::GetId() const
{
    return m_id;
}

void SimpleCFSConfig::SetId(const string& _id)
{
    m_id = _id;
    m_idHasBeenSet = true;
}

bool SimpleCFSConfig::IdHasBeenSet() const
{
    return m_idHasBeenSet;
}

string SimpleCFSConfig::GetPath() const
{
    return m_path;
}

void SimpleCFSConfig::SetPath(const string& _path)
{
    m_path = _path;
    m_pathHasBeenSet = true;
}

bool SimpleCFSConfig::PathHasBeenSet() const
{
    return m_pathHasBeenSet;
}

string SimpleCFSConfig::GetType() const
{
    return m_type;
}

void SimpleCFSConfig::SetType(const string& _type)
{
    m_type = _type;
    m_typeHasBeenSet = true;
}

bool SimpleCFSConfig::TypeHasBeenSet() const
{
    return m_typeHasBeenSet;
}

string SimpleCFSConfig::GetName() const
{
    return m_name;
}

void SimpleCFSConfig::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool SimpleCFSConfig::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string SimpleCFSConfig::GetInferParam() const
{
    return m_inferParam;
}

void SimpleCFSConfig::SetInferParam(const string& _inferParam)
{
    m_inferParam = _inferParam;
    m_inferParamHasBeenSet = true;
}

bool SimpleCFSConfig::InferParamHasBeenSet() const
{
    return m_inferParamHasBeenSet;
}

vector<EvaluationFrameworkEnv> SimpleCFSConfig::GetJudgingFrameworkEnvs() const
{
    return m_judgingFrameworkEnvs;
}

void SimpleCFSConfig::SetJudgingFrameworkEnvs(const vector<EvaluationFrameworkEnv>& _judgingFrameworkEnvs)
{
    m_judgingFrameworkEnvs = _judgingFrameworkEnvs;
    m_judgingFrameworkEnvsHasBeenSet = true;
}

bool SimpleCFSConfig::JudgingFrameworkEnvsHasBeenSet() const
{
    return m_judgingFrameworkEnvsHasBeenSet;
}

string SimpleCFSConfig::GetDatasetMetricsId() const
{
    return m_datasetMetricsId;
}

void SimpleCFSConfig::SetDatasetMetricsId(const string& _datasetMetricsId)
{
    m_datasetMetricsId = _datasetMetricsId;
    m_datasetMetricsIdHasBeenSet = true;
}

bool SimpleCFSConfig::DatasetMetricsIdHasBeenSet() const
{
    return m_datasetMetricsIdHasBeenSet;
}

vector<string> SimpleCFSConfig::GetMetricNames() const
{
    return m_metricNames;
}

void SimpleCFSConfig::SetMetricNames(const vector<string>& _metricNames)
{
    m_metricNames = _metricNames;
    m_metricNamesHasBeenSet = true;
}

bool SimpleCFSConfig::MetricNamesHasBeenSet() const
{
    return m_metricNamesHasBeenSet;
}

CosPathInfo SimpleCFSConfig::GetCosPathInfo() const
{
    return m_cosPathInfo;
}

void SimpleCFSConfig::SetCosPathInfo(const CosPathInfo& _cosPathInfo)
{
    m_cosPathInfo = _cosPathInfo;
    m_cosPathInfoHasBeenSet = true;
}

bool SimpleCFSConfig::CosPathInfoHasBeenSet() const
{
    return m_cosPathInfoHasBeenSet;
}

vector<string> SimpleCFSConfig::GetInferredForModels() const
{
    return m_inferredForModels;
}

void SimpleCFSConfig::SetInferredForModels(const vector<string>& _inferredForModels)
{
    m_inferredForModels = _inferredForModels;
    m_inferredForModelsHasBeenSet = true;
}

bool SimpleCFSConfig::InferredForModelsHasBeenSet() const
{
    return m_inferredForModelsHasBeenSet;
}

EvaluationCustomSpec SimpleCFSConfig::GetCustomSpec() const
{
    return m_customSpec;
}

void SimpleCFSConfig::SetCustomSpec(const EvaluationCustomSpec& _customSpec)
{
    m_customSpec = _customSpec;
    m_customSpecHasBeenSet = true;
}

bool SimpleCFSConfig::CustomSpecHasBeenSet() const
{
    return m_customSpecHasBeenSet;
}

vector<string> SimpleCFSConfig::GetFileRelativePaths() const
{
    return m_fileRelativePaths;
}

void SimpleCFSConfig::SetFileRelativePaths(const vector<string>& _fileRelativePaths)
{
    m_fileRelativePaths = _fileRelativePaths;
    m_fileRelativePathsHasBeenSet = true;
}

bool SimpleCFSConfig::FileRelativePathsHasBeenSet() const
{
    return m_fileRelativePathsHasBeenSet;
}

GooseFS SimpleCFSConfig::GetGooseFSSource() const
{
    return m_gooseFSSource;
}

void SimpleCFSConfig::SetGooseFSSource(const GooseFS& _gooseFSSource)
{
    m_gooseFSSource = _gooseFSSource;
    m_gooseFSSourceHasBeenSet = true;
}

bool SimpleCFSConfig::GooseFSSourceHasBeenSet() const
{
    return m_gooseFSSourceHasBeenSet;
}

GooseFSx SimpleCFSConfig::GetGooseFSx() const
{
    return m_gooseFSx;
}

void SimpleCFSConfig::SetGooseFSx(const GooseFSx& _gooseFSx)
{
    m_gooseFSx = _gooseFSx;
    m_gooseFSxHasBeenSet = true;
}

bool SimpleCFSConfig::GooseFSxHasBeenSet() const
{
    return m_gooseFSxHasBeenSet;
}

string SimpleCFSConfig::GetGooseFSxClientClusterId() const
{
    return m_gooseFSxClientClusterId;
}

void SimpleCFSConfig::SetGooseFSxClientClusterId(const string& _gooseFSxClientClusterId)
{
    m_gooseFSxClientClusterId = _gooseFSxClientClusterId;
    m_gooseFSxClientClusterIdHasBeenSet = true;
}

bool SimpleCFSConfig::GooseFSxClientClusterIdHasBeenSet() const
{
    return m_gooseFSxClientClusterIdHasBeenSet;
}

LogPullConfig SimpleCFSConfig::GetLogPullConfig() const
{
    return m_logPullConfig;
}

void SimpleCFSConfig::SetLogPullConfig(const LogPullConfig& _logPullConfig)
{
    m_logPullConfig = _logPullConfig;
    m_logPullConfigHasBeenSet = true;
}

bool SimpleCFSConfig::LogPullConfigHasBeenSet() const
{
    return m_logPullConfigHasBeenSet;
}

string SimpleCFSConfig::GetLogPullTargetStorageType() const
{
    return m_logPullTargetStorageType;
}

void SimpleCFSConfig::SetLogPullTargetStorageType(const string& _logPullTargetStorageType)
{
    m_logPullTargetStorageType = _logPullTargetStorageType;
    m_logPullTargetStorageTypeHasBeenSet = true;
}

bool SimpleCFSConfig::LogPullTargetStorageTypeHasBeenSet() const
{
    return m_logPullTargetStorageTypeHasBeenSet;
}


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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_SIMPLECFSCONFIG_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_SIMPLECFSCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationFrameworkEnv.h>
#include <tencentcloud/tione/v20211111/model/CosPathInfo.h>
#include <tencentcloud/tione/v20211111/model/EvaluationCustomSpec.h>
#include <tencentcloud/tione/v20211111/model/GooseFS.h>
#include <tencentcloud/tione/v20211111/model/GooseFSx.h>
#include <tencentcloud/tione/v20211111/model/LogPullConfig.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测CFS数据结构
                */
                class SimpleCFSConfig : public AbstractModel
                {
                public:
                    SimpleCFSConfig();
                    ~SimpleCFSConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>cfs的实例的ID</p>
                     * @return Id <p>cfs的实例的ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>cfs的实例的ID</p>
                     * @param _id <p>cfs的实例的ID</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>存储的路径</p>
                     * @return Path <p>存储的路径</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>存储的路径</p>
                     * @param _path <p>存储的路径</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>评测集类型</p>
                     * @return Type <p>评测集类型</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>评测集类型</p>
                     * @param _type <p>评测集类型</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>评测集名称</p>
                     * @return Name <p>评测集名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>评测集名称</p>
                     * @param _name <p>评测集名称</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>本评测集使用时的推理参数</p>
                     * @return InferParam <p>本评测集使用时的推理参数</p>
                     * 
                     */
                    std::string GetInferParam() const;

                    /**
                     * 设置<p>本评测集使用时的推理参数</p>
                     * @param _inferParam <p>本评测集使用时的推理参数</p>
                     * 
                     */
                    void SetInferParam(const std::string& _inferParam);

                    /**
                     * 判断参数 InferParam 是否已赋值
                     * @return InferParam 是否已赋值
                     * 
                     */
                    bool InferParamHasBeenSet() const;

                    /**
                     * 获取<p>裁判模型打分代码环境变量</p>
                     * @return JudgingFrameworkEnvs <p>裁判模型打分代码环境变量</p>
                     * 
                     */
                    std::vector<EvaluationFrameworkEnv> GetJudgingFrameworkEnvs() const;

                    /**
                     * 设置<p>裁判模型打分代码环境变量</p>
                     * @param _judgingFrameworkEnvs <p>裁判模型打分代码环境变量</p>
                     * 
                     */
                    void SetJudgingFrameworkEnvs(const std::vector<EvaluationFrameworkEnv>& _judgingFrameworkEnvs);

                    /**
                     * 判断参数 JudgingFrameworkEnvs 是否已赋值
                     * @return JudgingFrameworkEnvs 是否已赋值
                     * 
                     */
                    bool JudgingFrameworkEnvsHasBeenSet() const;

                    /**
                     * 获取<p>数据集-指标配置的ID（非内置评测集必传）</p>
                     * @return DatasetMetricsId <p>数据集-指标配置的ID（非内置评测集必传）</p>
                     * 
                     */
                    std::string GetDatasetMetricsId() const;

                    /**
                     * 设置<p>数据集-指标配置的ID（非内置评测集必传）</p>
                     * @param _datasetMetricsId <p>数据集-指标配置的ID（非内置评测集必传）</p>
                     * 
                     */
                    void SetDatasetMetricsId(const std::string& _datasetMetricsId);

                    /**
                     * 判断参数 DatasetMetricsId 是否已赋值
                     * @return DatasetMetricsId 是否已赋值
                     * 
                     */
                    bool DatasetMetricsIdHasBeenSet() const;

                    /**
                     * 获取<p>本数据集已配置的指标的指标名：后端返回用</p>
                     * @return MetricNames <p>本数据集已配置的指标的指标名：后端返回用</p>
                     * 
                     */
                    std::vector<std::string> GetMetricNames() const;

                    /**
                     * 设置<p>本数据集已配置的指标的指标名：后端返回用</p>
                     * @param _metricNames <p>本数据集已配置的指标的指标名：后端返回用</p>
                     * 
                     */
                    void SetMetricNames(const std::vector<std::string>& _metricNames);

                    /**
                     * 判断参数 MetricNames 是否已赋值
                     * @return MetricNames 是否已赋值
                     * 
                     */
                    bool MetricNamesHasBeenSet() const;

                    /**
                     * 获取<p>COS物料</p>
                     * @return CosPathInfo <p>COS物料</p>
                     * 
                     */
                    CosPathInfo GetCosPathInfo() const;

                    /**
                     * 设置<p>COS物料</p>
                     * @param _cosPathInfo <p>COS物料</p>
                     * 
                     */
                    void SetCosPathInfo(const CosPathInfo& _cosPathInfo);

                    /**
                     * 判断参数 CosPathInfo 是否已赋值
                     * @return CosPathInfo 是否已赋值
                     * 
                     */
                    bool CosPathInfoHasBeenSet() const;

                    /**
                     * 获取<p>评测集包含推理结果的模型名称</p>
                     * @return InferredForModels <p>评测集包含推理结果的模型名称</p>
                     * 
                     */
                    std::vector<std::string> GetInferredForModels() const;

                    /**
                     * 设置<p>评测集包含推理结果的模型名称</p>
                     * @param _inferredForModels <p>评测集包含推理结果的模型名称</p>
                     * 
                     */
                    void SetInferredForModels(const std::vector<std::string>& _inferredForModels);

                    /**
                     * 判断参数 InferredForModels 是否已赋值
                     * @return InferredForModels 是否已赋值
                     * 
                     */
                    bool InferredForModelsHasBeenSet() const;

                    /**
                     * 获取<p>自定义评测任务配置</p>
                     * @return CustomSpec <p>自定义评测任务配置</p>
                     * 
                     */
                    EvaluationCustomSpec GetCustomSpec() const;

                    /**
                     * 设置<p>自定义评测任务配置</p>
                     * @param _customSpec <p>自定义评测任务配置</p>
                     * 
                     */
                    void SetCustomSpec(const EvaluationCustomSpec& _customSpec);

                    /**
                     * 判断参数 CustomSpec 是否已赋值
                     * @return CustomSpec 是否已赋值
                     * 
                     */
                    bool CustomSpecHasBeenSet() const;

                    /**
                     * 获取<p>待评测的文件名，为空默认为评测目录下所有文件</p>
                     * @return FileRelativePaths <p>待评测的文件名，为空默认为评测目录下所有文件</p>
                     * 
                     */
                    std::vector<std::string> GetFileRelativePaths() const;

                    /**
                     * 设置<p>待评测的文件名，为空默认为评测目录下所有文件</p>
                     * @param _fileRelativePaths <p>待评测的文件名，为空默认为评测目录下所有文件</p>
                     * 
                     */
                    void SetFileRelativePaths(const std::vector<std::string>& _fileRelativePaths);

                    /**
                     * 判断参数 FileRelativePaths 是否已赋值
                     * @return FileRelativePaths 是否已赋值
                     * 
                     */
                    bool FileRelativePathsHasBeenSet() const;

                    /**
                     * 获取<p>GooseFS配置</p>
                     * @return GooseFSSource <p>GooseFS配置</p>
                     * 
                     */
                    GooseFS GetGooseFSSource() const;

                    /**
                     * 设置<p>GooseFS配置</p>
                     * @param _gooseFSSource <p>GooseFS配置</p>
                     * 
                     */
                    void SetGooseFSSource(const GooseFS& _gooseFSSource);

                    /**
                     * 判断参数 GooseFSSource 是否已赋值
                     * @return GooseFSSource 是否已赋值
                     * 
                     */
                    bool GooseFSSourceHasBeenSet() const;

                    /**
                     * 获取GooseFSx 配置
                     * @return GooseFSx GooseFSx 配置
                     * 
                     */
                    GooseFSx GetGooseFSx() const;

                    /**
                     * 设置GooseFSx 配置
                     * @param _gooseFSx GooseFSx 配置
                     * 
                     */
                    void SetGooseFSx(const GooseFSx& _gooseFSx);

                    /**
                     * 判断参数 GooseFSx 是否已赋值
                     * @return GooseFSx 是否已赋值
                     * 
                     */
                    bool GooseFSxHasBeenSet() const;

                    /**
                     * 获取GooseFSx 客户端集群 ID
                     * @return GooseFSxClientClusterId GooseFSx 客户端集群 ID
                     * 
                     */
                    std::string GetGooseFSxClientClusterId() const;

                    /**
                     * 设置GooseFSx 客户端集群 ID
                     * @param _gooseFSxClientClusterId GooseFSx 客户端集群 ID
                     * 
                     */
                    void SetGooseFSxClientClusterId(const std::string& _gooseFSxClientClusterId);

                    /**
                     * 判断参数 GooseFSxClientClusterId 是否已赋值
                     * @return GooseFSxClientClusterId 是否已赋值
                     * 
                     */
                    bool GooseFSxClientClusterIdHasBeenSet() const;

                    /**
                     * 获取CLS 日志数据拉取配置 【后端校验】Type = `CLS_LOG` 时必填；拉取结果保存到本 Input 的 CosPathInfo
                     * @return LogPullConfig CLS 日志数据拉取配置 【后端校验】Type = `CLS_LOG` 时必填；拉取结果保存到本 Input 的 CosPathInfo
                     * 
                     */
                    LogPullConfig GetLogPullConfig() const;

                    /**
                     * 设置CLS 日志数据拉取配置 【后端校验】Type = `CLS_LOG` 时必填；拉取结果保存到本 Input 的 CosPathInfo
                     * @param _logPullConfig CLS 日志数据拉取配置 【后端校验】Type = `CLS_LOG` 时必填；拉取结果保存到本 Input 的 CosPathInfo
                     * 
                     */
                    void SetLogPullConfig(const LogPullConfig& _logPullConfig);

                    /**
                     * 判断参数 LogPullConfig 是否已赋值
                     * @return LogPullConfig 是否已赋值
                     * 
                     */
                    bool LogPullConfigHasBeenSet() const;

                    /**
                     * 获取CLS 日志数据拉取目标存储类型 【后端校验】Type = `CLS_LOG` 时必填
                     * @return LogPullTargetStorageType CLS 日志数据拉取目标存储类型 【后端校验】Type = `CLS_LOG` 时必填
                     * 
                     */
                    std::string GetLogPullTargetStorageType() const;

                    /**
                     * 设置CLS 日志数据拉取目标存储类型 【后端校验】Type = `CLS_LOG` 时必填
                     * @param _logPullTargetStorageType CLS 日志数据拉取目标存储类型 【后端校验】Type = `CLS_LOG` 时必填
                     * 
                     */
                    void SetLogPullTargetStorageType(const std::string& _logPullTargetStorageType);

                    /**
                     * 判断参数 LogPullTargetStorageType 是否已赋值
                     * @return LogPullTargetStorageType 是否已赋值
                     * 
                     */
                    bool LogPullTargetStorageTypeHasBeenSet() const;

                private:

                    /**
                     * <p>cfs的实例的ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>存储的路径</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>评测集类型</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>评测集名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>本评测集使用时的推理参数</p>
                     */
                    std::string m_inferParam;
                    bool m_inferParamHasBeenSet;

                    /**
                     * <p>裁判模型打分代码环境变量</p>
                     */
                    std::vector<EvaluationFrameworkEnv> m_judgingFrameworkEnvs;
                    bool m_judgingFrameworkEnvsHasBeenSet;

                    /**
                     * <p>数据集-指标配置的ID（非内置评测集必传）</p>
                     */
                    std::string m_datasetMetricsId;
                    bool m_datasetMetricsIdHasBeenSet;

                    /**
                     * <p>本数据集已配置的指标的指标名：后端返回用</p>
                     */
                    std::vector<std::string> m_metricNames;
                    bool m_metricNamesHasBeenSet;

                    /**
                     * <p>COS物料</p>
                     */
                    CosPathInfo m_cosPathInfo;
                    bool m_cosPathInfoHasBeenSet;

                    /**
                     * <p>评测集包含推理结果的模型名称</p>
                     */
                    std::vector<std::string> m_inferredForModels;
                    bool m_inferredForModelsHasBeenSet;

                    /**
                     * <p>自定义评测任务配置</p>
                     */
                    EvaluationCustomSpec m_customSpec;
                    bool m_customSpecHasBeenSet;

                    /**
                     * <p>待评测的文件名，为空默认为评测目录下所有文件</p>
                     */
                    std::vector<std::string> m_fileRelativePaths;
                    bool m_fileRelativePathsHasBeenSet;

                    /**
                     * <p>GooseFS配置</p>
                     */
                    GooseFS m_gooseFSSource;
                    bool m_gooseFSSourceHasBeenSet;

                    /**
                     * GooseFSx 配置
                     */
                    GooseFSx m_gooseFSx;
                    bool m_gooseFSxHasBeenSet;

                    /**
                     * GooseFSx 客户端集群 ID
                     */
                    std::string m_gooseFSxClientClusterId;
                    bool m_gooseFSxClientClusterIdHasBeenSet;

                    /**
                     * CLS 日志数据拉取配置 【后端校验】Type = `CLS_LOG` 时必填；拉取结果保存到本 Input 的 CosPathInfo
                     */
                    LogPullConfig m_logPullConfig;
                    bool m_logPullConfigHasBeenSet;

                    /**
                     * CLS 日志数据拉取目标存储类型 【后端校验】Type = `CLS_LOG` 时必填
                     */
                    std::string m_logPullTargetStorageType;
                    bool m_logPullTargetStorageTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_SIMPLECFSCONFIG_H_

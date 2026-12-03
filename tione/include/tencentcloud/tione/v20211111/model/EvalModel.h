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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALMODEL_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALMODEL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/PublicAlgo.h>
#include <tencentcloud/tione/v20211111/model/EvaluationModelServiceEnv.h>
#include <tencentcloud/tione/v20211111/model/EvaluationFrameworkEnv.h>
#include <tencentcloud/tione/v20211111/model/ModelServiceAPIInfo.h>
#include <tencentcloud/tione/v20211111/model/ThirdPartyAPIInfo.h>
#include <tencentcloud/tione/v20211111/model/PublicDataSourceFS.h>
#include <tencentcloud/tione/v20211111/model/GooseFSx.h>
#include <tencentcloud/tione/v20211111/model/CosPathInfo.h>
#include <tencentcloud/tione/v20211111/model/InferredResultsAsModel.h>
#include <tencentcloud/tione/v20211111/model/MetricsReuseSpec.h>
#include <tencentcloud/tione/v20211111/model/ImageInfo.h>
#include <tencentcloud/tione/v20211111/model/GooseFS.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * EvalModel
                */
                class EvalModel : public AbstractModel
                {
                public:
                    EvalModel();
                    ~EvalModel() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>模型通过CFS路径指定</p>
                     * @return ModelCFSConfig <p>模型通过CFS路径指定</p>
                     * 
                     */
                    SimpleCFSConfig GetModelCFSConfig() const;

                    /**
                     * 设置<p>模型通过CFS路径指定</p>
                     * @param _modelCFSConfig <p>模型通过CFS路径指定</p>
                     * 
                     */
                    void SetModelCFSConfig(const SimpleCFSConfig& _modelCFSConfig);

                    /**
                     * 判断参数 ModelCFSConfig 是否已赋值
                     * @return ModelCFSConfig 是否已赋值
                     * 
                     */
                    bool ModelCFSConfigHasBeenSet() const;

                    /**
                     * 获取<p>内置大模型</p>
                     * @return PublicAlgo <p>内置大模型</p>
                     * 
                     */
                    PublicAlgo GetPublicAlgo() const;

                    /**
                     * 设置<p>内置大模型</p>
                     * @param _publicAlgo <p>内置大模型</p>
                     * 
                     */
                    void SetPublicAlgo(const PublicAlgo& _publicAlgo);

                    /**
                     * 判断参数 PublicAlgo 是否已赋值
                     * @return PublicAlgo 是否已赋值
                     * 
                     */
                    bool PublicAlgoHasBeenSet() const;

                    /**
                     * 获取<p>推理超参</p>
                     * @return InferParam <p>推理超参</p>
                     * 
                     */
                    std::string GetInferParam() const;

                    /**
                     * 设置<p>推理超参</p>
                     * @param _inferParam <p>推理超参</p>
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
                     * 获取<p>推理服务启动参数</p>
                     * @return ModelServiceCommand <p>推理服务启动参数</p>
                     * 
                     */
                    std::string GetModelServiceCommand() const;

                    /**
                     * 设置<p>推理服务启动参数</p>
                     * @param _modelServiceCommand <p>推理服务启动参数</p>
                     * 
                     */
                    void SetModelServiceCommand(const std::string& _modelServiceCommand);

                    /**
                     * 判断参数 ModelServiceCommand 是否已赋值
                     * @return ModelServiceCommand 是否已赋值
                     * 
                     */
                    bool ModelServiceCommandHasBeenSet() const;

                    /**
                     * 获取<p>推理服务环境变量</p>
                     * @return ModelServiceEnvs <p>推理服务环境变量</p>
                     * 
                     */
                    std::vector<EvaluationModelServiceEnv> GetModelServiceEnvs() const;

                    /**
                     * 设置<p>推理服务环境变量</p>
                     * @param _modelServiceEnvs <p>推理服务环境变量</p>
                     * 
                     */
                    void SetModelServiceEnvs(const std::vector<EvaluationModelServiceEnv>& _modelServiceEnvs);

                    /**
                     * 判断参数 ModelServiceEnvs 是否已赋值
                     * @return ModelServiceEnvs 是否已赋值
                     * 
                     */
                    bool ModelServiceEnvsHasBeenSet() const;

                    /**
                     * 获取<p>评测脚本环境变量</p>
                     * @return EvaluationFrameworkEnvs <p>评测脚本环境变量</p>
                     * 
                     */
                    std::vector<EvaluationFrameworkEnv> GetEvaluationFrameworkEnvs() const;

                    /**
                     * 设置<p>评测脚本环境变量</p>
                     * @param _evaluationFrameworkEnvs <p>评测脚本环境变量</p>
                     * 
                     */
                    void SetEvaluationFrameworkEnvs(const std::vector<EvaluationFrameworkEnv>& _evaluationFrameworkEnvs);

                    /**
                     * 判断参数 EvaluationFrameworkEnvs 是否已赋值
                     * @return EvaluationFrameworkEnvs 是否已赋值
                     * 
                     */
                    bool EvaluationFrameworkEnvsHasBeenSet() const;

                    /**
                     * 获取<p>评测 system prompt</p>
                     * @return SystemPrompt <p>评测 system prompt</p>
                     * 
                     */
                    std::string GetSystemPrompt() const;

                    /**
                     * 设置<p>评测 system prompt</p>
                     * @param _systemPrompt <p>评测 system prompt</p>
                     * 
                     */
                    void SetSystemPrompt(const std::string& _systemPrompt);

                    /**
                     * 判断参数 SystemPrompt 是否已赋值
                     * @return SystemPrompt 是否已赋值
                     * 
                     */
                    bool SystemPromptHasBeenSet() const;

                    /**
                     * 获取<p>模型名称（如果有）</p>
                     * @return Name <p>模型名称（如果有）</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>模型名称（如果有）</p>
                     * @param _name <p>模型名称（如果有）</p>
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
                     * 获取<p>模型服务调用信息</p>
                     * @return ModelServiceAPIInfo <p>模型服务调用信息</p>
                     * 
                     */
                    ModelServiceAPIInfo GetModelServiceAPIInfo() const;

                    /**
                     * 设置<p>模型服务调用信息</p>
                     * @param _modelServiceAPIInfo <p>模型服务调用信息</p>
                     * 
                     */
                    void SetModelServiceAPIInfo(const ModelServiceAPIInfo& _modelServiceAPIInfo);

                    /**
                     * 判断参数 ModelServiceAPIInfo 是否已赋值
                     * @return ModelServiceAPIInfo 是否已赋值
                     * 
                     */
                    bool ModelServiceAPIInfoHasBeenSet() const;

                    /**
                     * 获取<p>第三方API调用信息</p>
                     * @return ThirdPartyAPIInfo <p>第三方API调用信息</p>
                     * 
                     */
                    ThirdPartyAPIInfo GetThirdPartyAPIInfo() const;

                    /**
                     * 设置<p>第三方API调用信息</p>
                     * @param _thirdPartyAPIInfo <p>第三方API调用信息</p>
                     * 
                     */
                    void SetThirdPartyAPIInfo(const ThirdPartyAPIInfo& _thirdPartyAPIInfo);

                    /**
                     * 判断参数 ThirdPartyAPIInfo 是否已赋值
                     * @return ThirdPartyAPIInfo 是否已赋值
                     * 
                     */
                    bool ThirdPartyAPIInfoHasBeenSet() const;

                    /**
                     * 获取<p>数据源</p>
                     * @return PublicDataSource <p>数据源</p>
                     * 
                     */
                    PublicDataSourceFS GetPublicDataSource() const;

                    /**
                     * 设置<p>数据源</p>
                     * @param _publicDataSource <p>数据源</p>
                     * 
                     */
                    void SetPublicDataSource(const PublicDataSourceFS& _publicDataSource);

                    /**
                     * 判断参数 PublicDataSource 是否已赋值
                     * @return PublicDataSource 是否已赋值
                     * 
                     */
                    bool PublicDataSourceHasBeenSet() const;

                    /**
                     * 获取<p>GooseFSx文件系统配置</p>
                     * @return GooseFSx <p>GooseFSx文件系统配置</p>
                     * 
                     */
                    GooseFSx GetGooseFSx() const;

                    /**
                     * 设置<p>GooseFSx文件系统配置</p>
                     * @param _gooseFSx <p>GooseFSx文件系统配置</p>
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
                     * 获取<p>评测集中推理结果作为模型的输出</p>
                     * @return InferredResultsAsModel <p>评测集中推理结果作为模型的输出</p>
                     * 
                     */
                    InferredResultsAsModel GetInferredResultsAsModel() const;

                    /**
                     * 设置<p>评测集中推理结果作为模型的输出</p>
                     * @param _inferredResultsAsModel <p>评测集中推理结果作为模型的输出</p>
                     * 
                     */
                    void SetInferredResultsAsModel(const InferredResultsAsModel& _inferredResultsAsModel);

                    /**
                     * 判断参数 InferredResultsAsModel 是否已赋值
                     * @return InferredResultsAsModel 是否已赋值
                     * 
                     */
                    bool InferredResultsAsModelHasBeenSet() const;

                    /**
                     * 获取<p>指标复用的配置</p>
                     * @return MetricsReuseSpecs <p>指标复用的配置</p>
                     * 
                     */
                    std::vector<MetricsReuseSpec> GetMetricsReuseSpecs() const;

                    /**
                     * 设置<p>指标复用的配置</p>
                     * @param _metricsReuseSpecs <p>指标复用的配置</p>
                     * 
                     */
                    void SetMetricsReuseSpecs(const std::vector<MetricsReuseSpec>& _metricsReuseSpecs);

                    /**
                     * 判断参数 MetricsReuseSpecs 是否已赋值
                     * @return MetricsReuseSpecs 是否已赋值
                     * 
                     */
                    bool MetricsReuseSpecsHasBeenSet() const;

                    /**
                     * 获取<p>推理服务的镜像</p>
                     * @return ModelServiceImageInfo <p>推理服务的镜像</p>
                     * 
                     */
                    ImageInfo GetModelServiceImageInfo() const;

                    /**
                     * 设置<p>推理服务的镜像</p>
                     * @param _modelServiceImageInfo <p>推理服务的镜像</p>
                     * 
                     */
                    void SetModelServiceImageInfo(const ImageInfo& _modelServiceImageInfo);

                    /**
                     * 判断参数 ModelServiceImageInfo 是否已赋值
                     * @return ModelServiceImageInfo 是否已赋值
                     * 
                     */
                    bool ModelServiceImageInfoHasBeenSet() const;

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
                     * 获取本模型在本次评测中关联的基线标准 ID；填写时校验基线是否存在
                     * @return BaselineIdList 本模型在本次评测中关联的基线标准 ID；填写时校验基线是否存在
                     * 
                     */
                    std::vector<std::string> GetBaselineIdList() const;

                    /**
                     * 设置本模型在本次评测中关联的基线标准 ID；填写时校验基线是否存在
                     * @param _baselineIdList 本模型在本次评测中关联的基线标准 ID；填写时校验基线是否存在
                     * 
                     */
                    void SetBaselineIdList(const std::vector<std::string>& _baselineIdList);

                    /**
                     * 判断参数 BaselineIdList 是否已赋值
                     * @return BaselineIdList 是否已赋值
                     * 
                     */
                    bool BaselineIdListHasBeenSet() const;

                    /**
                     * 获取供应商名称；MANAGED 模式可不传，由后端从配置覆盖
                     * @return SupplierName 供应商名称；MANAGED 模式可不传，由后端从配置覆盖
                     * 
                     */
                    std::string GetSupplierName() const;

                    /**
                     * 设置供应商名称；MANAGED 模式可不传，由后端从配置覆盖
                     * @param _supplierName 供应商名称；MANAGED 模式可不传，由后端从配置覆盖
                     * 
                     */
                    void SetSupplierName(const std::string& _supplierName);

                    /**
                     * 判断参数 SupplierName 是否已赋值
                     * @return SupplierName 是否已赋值
                     * 
                     */
                    bool SupplierNameHasBeenSet() const;

                    /**
                     * 获取GooseFSx 客户端集群 ID；PublicDataSource 底层为 GooseFSx 时填写，与训练保持一致
                     * @return GooseFSxClientClusterId GooseFSx 客户端集群 ID；PublicDataSource 底层为 GooseFSx 时填写，与训练保持一致
                     * 
                     */
                    std::string GetGooseFSxClientClusterId() const;

                    /**
                     * 设置GooseFSx 客户端集群 ID；PublicDataSource 底层为 GooseFSx 时填写，与训练保持一致
                     * @param _gooseFSxClientClusterId GooseFSx 客户端集群 ID；PublicDataSource 底层为 GooseFSx 时填写，与训练保持一致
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
                     * 获取模型版本；历史数据和非页面调用允许为空
                     * @return Version 模型版本；历史数据和非页面调用允许为空
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置模型版本；历史数据和非页面调用允许为空
                     * @param _version 模型版本；历史数据和非页面调用允许为空
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                    /**
                     * 获取模型卡型；历史数据和非页面调用允许为空
                     * @return GPUType 模型卡型；历史数据和非页面调用允许为空
                     * 
                     */
                    std::string GetGPUType() const;

                    /**
                     * 设置模型卡型；历史数据和非页面调用允许为空
                     * @param _gPUType 模型卡型；历史数据和非页面调用允许为空
                     * 
                     */
                    void SetGPUType(const std::string& _gPUType);

                    /**
                     * 判断参数 GPUType 是否已赋值
                     * @return GPUType 是否已赋值
                     * 
                     */
                    bool GPUTypeHasBeenSet() const;

                    /**
                     * 获取模型信息来源；空字符串兼容历史调用；MANAGED 仅支持效果评测和性能评测
                     * @return ModelSource 模型信息来源；空字符串兼容历史调用；MANAGED 仅支持效果评测和性能评测
                     * 
                     */
                    std::string GetModelSource() const;

                    /**
                     * 设置模型信息来源；空字符串兼容历史调用；MANAGED 仅支持效果评测和性能评测
                     * @param _modelSource 模型信息来源；空字符串兼容历史调用；MANAGED 仅支持效果评测和性能评测
                     * 
                     */
                    void SetModelSource(const std::string& _modelSource);

                    /**
                     * 判断参数 ModelSource 是否已赋值
                     * @return ModelSource 是否已赋值
                     * 
                     */
                    bool ModelSourceHasBeenSet() const;

                    /**
                     * 获取配置管理中的模型 ID；MANAGED 时与 SupplierId 同时必填
                     * @return EvaluationModelInfoId 配置管理中的模型 ID；MANAGED 时与 SupplierId 同时必填
                     * 
                     */
                    std::string GetEvaluationModelInfoId() const;

                    /**
                     * 设置配置管理中的模型 ID；MANAGED 时与 SupplierId 同时必填
                     * @param _evaluationModelInfoId 配置管理中的模型 ID；MANAGED 时与 SupplierId 同时必填
                     * 
                     */
                    void SetEvaluationModelInfoId(const std::string& _evaluationModelInfoId);

                    /**
                     * 判断参数 EvaluationModelInfoId 是否已赋值
                     * @return EvaluationModelInfoId 是否已赋值
                     * 
                     */
                    bool EvaluationModelInfoIdHasBeenSet() const;

                    /**
                     * 获取配置管理中的供应商 ID；MANAGED 时与 EvaluationModelInfoId 同时必填 MANAGED 模式下，后端使用配置覆盖 Name、Version、GPUType、SupplierName 和 ThirdPartyAPIInfo
                     * @return SupplierId 配置管理中的供应商 ID；MANAGED 时与 EvaluationModelInfoId 同时必填 MANAGED 模式下，后端使用配置覆盖 Name、Version、GPUType、SupplierName 和 ThirdPartyAPIInfo
                     * 
                     */
                    std::string GetSupplierId() const;

                    /**
                     * 设置配置管理中的供应商 ID；MANAGED 时与 EvaluationModelInfoId 同时必填 MANAGED 模式下，后端使用配置覆盖 Name、Version、GPUType、SupplierName 和 ThirdPartyAPIInfo
                     * @param _supplierId 配置管理中的供应商 ID；MANAGED 时与 EvaluationModelInfoId 同时必填 MANAGED 模式下，后端使用配置覆盖 Name、Version、GPUType、SupplierName 和 ThirdPartyAPIInfo
                     * 
                     */
                    void SetSupplierId(const std::string& _supplierId);

                    /**
                     * 判断参数 SupplierId 是否已赋值
                     * @return SupplierId 是否已赋值
                     * 
                     */
                    bool SupplierIdHasBeenSet() const;

                private:

                    /**
                     * <p>模型通过CFS路径指定</p>
                     */
                    SimpleCFSConfig m_modelCFSConfig;
                    bool m_modelCFSConfigHasBeenSet;

                    /**
                     * <p>内置大模型</p>
                     */
                    PublicAlgo m_publicAlgo;
                    bool m_publicAlgoHasBeenSet;

                    /**
                     * <p>推理超参</p>
                     */
                    std::string m_inferParam;
                    bool m_inferParamHasBeenSet;

                    /**
                     * <p>推理服务启动参数</p>
                     */
                    std::string m_modelServiceCommand;
                    bool m_modelServiceCommandHasBeenSet;

                    /**
                     * <p>推理服务环境变量</p>
                     */
                    std::vector<EvaluationModelServiceEnv> m_modelServiceEnvs;
                    bool m_modelServiceEnvsHasBeenSet;

                    /**
                     * <p>评测脚本环境变量</p>
                     */
                    std::vector<EvaluationFrameworkEnv> m_evaluationFrameworkEnvs;
                    bool m_evaluationFrameworkEnvsHasBeenSet;

                    /**
                     * <p>评测 system prompt</p>
                     */
                    std::string m_systemPrompt;
                    bool m_systemPromptHasBeenSet;

                    /**
                     * <p>模型名称（如果有）</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>模型服务调用信息</p>
                     */
                    ModelServiceAPIInfo m_modelServiceAPIInfo;
                    bool m_modelServiceAPIInfoHasBeenSet;

                    /**
                     * <p>第三方API调用信息</p>
                     */
                    ThirdPartyAPIInfo m_thirdPartyAPIInfo;
                    bool m_thirdPartyAPIInfoHasBeenSet;

                    /**
                     * <p>数据源</p>
                     */
                    PublicDataSourceFS m_publicDataSource;
                    bool m_publicDataSourceHasBeenSet;

                    /**
                     * <p>GooseFSx文件系统配置</p>
                     */
                    GooseFSx m_gooseFSx;
                    bool m_gooseFSxHasBeenSet;

                    /**
                     * <p>COS物料</p>
                     */
                    CosPathInfo m_cosPathInfo;
                    bool m_cosPathInfoHasBeenSet;

                    /**
                     * <p>评测集中推理结果作为模型的输出</p>
                     */
                    InferredResultsAsModel m_inferredResultsAsModel;
                    bool m_inferredResultsAsModelHasBeenSet;

                    /**
                     * <p>指标复用的配置</p>
                     */
                    std::vector<MetricsReuseSpec> m_metricsReuseSpecs;
                    bool m_metricsReuseSpecsHasBeenSet;

                    /**
                     * <p>推理服务的镜像</p>
                     */
                    ImageInfo m_modelServiceImageInfo;
                    bool m_modelServiceImageInfoHasBeenSet;

                    /**
                     * <p>GooseFS配置</p>
                     */
                    GooseFS m_gooseFSSource;
                    bool m_gooseFSSourceHasBeenSet;

                    /**
                     * 本模型在本次评测中关联的基线标准 ID；填写时校验基线是否存在
                     */
                    std::vector<std::string> m_baselineIdList;
                    bool m_baselineIdListHasBeenSet;

                    /**
                     * 供应商名称；MANAGED 模式可不传，由后端从配置覆盖
                     */
                    std::string m_supplierName;
                    bool m_supplierNameHasBeenSet;

                    /**
                     * GooseFSx 客户端集群 ID；PublicDataSource 底层为 GooseFSx 时填写，与训练保持一致
                     */
                    std::string m_gooseFSxClientClusterId;
                    bool m_gooseFSxClientClusterIdHasBeenSet;

                    /**
                     * 模型版本；历史数据和非页面调用允许为空
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * 模型卡型；历史数据和非页面调用允许为空
                     */
                    std::string m_gPUType;
                    bool m_gPUTypeHasBeenSet;

                    /**
                     * 模型信息来源；空字符串兼容历史调用；MANAGED 仅支持效果评测和性能评测
                     */
                    std::string m_modelSource;
                    bool m_modelSourceHasBeenSet;

                    /**
                     * 配置管理中的模型 ID；MANAGED 时与 SupplierId 同时必填
                     */
                    std::string m_evaluationModelInfoId;
                    bool m_evaluationModelInfoIdHasBeenSet;

                    /**
                     * 配置管理中的供应商 ID；MANAGED 时与 EvaluationModelInfoId 同时必填 MANAGED 模式下，后端使用配置覆盖 Name、Version、GPUType、SupplierName 和 ThirdPartyAPIInfo
                     */
                    std::string m_supplierId;
                    bool m_supplierIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALMODEL_H_

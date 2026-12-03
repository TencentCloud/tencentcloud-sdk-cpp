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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/UserBriefInfo.h>
#include <tencentcloud/tione/v20211111/model/EvaluationSetBaseline.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测基线标准
                */
                class Baseline : public AbstractModel
                {
                public:
                    Baseline();
                    ~Baseline() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取基线标准ID，编辑时需要填写
                     * @return BaselineId 基线标准ID，编辑时需要填写
                     * 
                     */
                    std::string GetBaselineId() const;

                    /**
                     * 设置基线标准ID，编辑时需要填写
                     * @param _baselineId 基线标准ID，编辑时需要填写
                     * 
                     */
                    void SetBaselineId(const std::string& _baselineId);

                    /**
                     * 判断参数 BaselineId 是否已赋值
                     * @return BaselineId 是否已赋值
                     * 
                     */
                    bool BaselineIdHasBeenSet() const;

                    /**
                     * 获取类别/来源：SUPPLIER(供应商)、OTHERS(其他)
                     * @return Source 类别/来源：SUPPLIER(供应商)、OTHERS(其他)
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置类别/来源：SUPPLIER(供应商)、OTHERS(其他)
                     * @param _source 类别/来源：SUPPLIER(供应商)、OTHERS(其他)
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取基线标准名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @return Name 基线标准名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置基线标准名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @param _name 基线标准名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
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
                     * 获取类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)
                     * @return Category 类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)
                     * @param _category 类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)
                     * 
                     */
                    void SetCategory(const std::string& _category);

                    /**
                     * 判断参数 Category 是否已赋值
                     * @return Category 是否已赋值
                     * 
                     */
                    bool CategoryHasBeenSet() const;

                    /**
                     * 获取创建者信息
                     * @return Creator 创建者信息
                     * 
                     */
                    UserBriefInfo GetCreator() const;

                    /**
                     * 设置创建者信息
                     * @param _creator 创建者信息
                     * 
                     */
                    void SetCreator(const UserBriefInfo& _creator);

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取负责人列表
                     * @return AdministratorList 负责人列表
                     * 
                     */
                    std::vector<UserBriefInfo> GetAdministratorList() const;

                    /**
                     * 设置负责人列表
                     * @param _administratorList 负责人列表
                     * 
                     */
                    void SetAdministratorList(const std::vector<UserBriefInfo>& _administratorList);

                    /**
                     * 判断参数 AdministratorList 是否已赋值
                     * @return AdministratorList 是否已赋值
                     * 
                     */
                    bool AdministratorListHasBeenSet() const;

                    /**
                     * 获取备注，最大长度512
                     * @return Description 备注，最大长度512
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置备注，最大长度512
                     * @param _description 备注，最大长度512
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取更新时间
                     * @return UpdateTime 更新时间
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置更新时间
                     * @param _updateTime 更新时间
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取模型名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @return ModelName 模型名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置模型名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @param _modelName 模型名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取供应商名称，当Source为SUPPLIER时不为空，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @return SupplierName 供应商名称，当Source为SUPPLIER时不为空，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * 
                     */
                    std::string GetSupplierName() const;

                    /**
                     * 设置供应商名称，当Source为SUPPLIER时不为空，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     * @param _supplierName 供应商名称，当Source为SUPPLIER时不为空，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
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
                     * 获取评测任务ID
                     * @return TaskId 评测任务ID
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置评测任务ID
                     * @param _taskId 评测任务ID
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                    /**
                     * 获取评测集基线指标的列表
                     * @return EvaluationSetBaselineList 评测集基线指标的列表
                     * 
                     */
                    std::vector<EvaluationSetBaseline> GetEvaluationSetBaselineList() const;

                    /**
                     * 设置评测集基线指标的列表
                     * @param _evaluationSetBaselineList 评测集基线指标的列表
                     * 
                     */
                    void SetEvaluationSetBaselineList(const std::vector<EvaluationSetBaseline>& _evaluationSetBaselineList);

                    /**
                     * 判断参数 EvaluationSetBaselineList 是否已赋值
                     * @return EvaluationSetBaselineList 是否已赋值
                     * 
                     */
                    bool EvaluationSetBaselineListHasBeenSet() const;

                    /**
                     * 获取创建时间
                     * @return CreateTime 创建时间
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间
                     * @param _createTime 创建时间
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取模型版本；历史数据允许为空
                     * @return Version 模型版本；历史数据允许为空
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置模型版本；历史数据允许为空
                     * @param _version 模型版本；历史数据允许为空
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
                     * 获取模型卡型；历史数据允许为空
                     * @return GPUType 模型卡型；历史数据允许为空
                     * 
                     */
                    std::string GetGPUType() const;

                    /**
                     * 设置模型卡型；历史数据允许为空
                     * @param _gPUType 模型卡型；历史数据允许为空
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
                     * 获取配置管理中的模型 ID；与 SupplierId 同时非空表示 MANAGED，手工录入或历史数据允许为空
                     * @return EvaluationModelInfoId 配置管理中的模型 ID；与 SupplierId 同时非空表示 MANAGED，手工录入或历史数据允许为空
                     * 
                     */
                    std::string GetEvaluationModelInfoId() const;

                    /**
                     * 设置配置管理中的模型 ID；与 SupplierId 同时非空表示 MANAGED，手工录入或历史数据允许为空
                     * @param _evaluationModelInfoId 配置管理中的模型 ID；与 SupplierId 同时非空表示 MANAGED，手工录入或历史数据允许为空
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
                     * 获取配置管理中的供应商 ID；与 EvaluationModelInfoId 同时非空表示 MANAGED MANAGED 时后端使用配置覆盖 SupplierName、ModelName、Version 和 GPUType
                     * @return SupplierId 配置管理中的供应商 ID；与 EvaluationModelInfoId 同时非空表示 MANAGED MANAGED 时后端使用配置覆盖 SupplierName、ModelName、Version 和 GPUType
                     * 
                     */
                    std::string GetSupplierId() const;

                    /**
                     * 设置配置管理中的供应商 ID；与 EvaluationModelInfoId 同时非空表示 MANAGED MANAGED 时后端使用配置覆盖 SupplierName、ModelName、Version 和 GPUType
                     * @param _supplierId 配置管理中的供应商 ID；与 EvaluationModelInfoId 同时非空表示 MANAGED MANAGED 时后端使用配置覆盖 SupplierName、ModelName、Version 和 GPUType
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
                     * 基线标准ID，编辑时需要填写
                     */
                    std::string m_baselineId;
                    bool m_baselineIdHasBeenSet;

                    /**
                     * 类别/来源：SUPPLIER(供应商)、OTHERS(其他)
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * 基线标准名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * 创建者信息
                     */
                    UserBriefInfo m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * 负责人列表
                     */
                    std::vector<UserBriefInfo> m_administratorList;
                    bool m_administratorListHasBeenSet;

                    /**
                     * 备注，最大长度512
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 更新时间
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * 模型名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * 供应商名称，当Source为SUPPLIER时不为空，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头
                     */
                    std::string m_supplierName;
                    bool m_supplierNameHasBeenSet;

                    /**
                     * 评测任务ID
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                    /**
                     * 评测集基线指标的列表
                     */
                    std::vector<EvaluationSetBaseline> m_evaluationSetBaselineList;
                    bool m_evaluationSetBaselineListHasBeenSet;

                    /**
                     * 创建时间
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 模型版本；历史数据允许为空
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                    /**
                     * 模型卡型；历史数据允许为空
                     */
                    std::string m_gPUType;
                    bool m_gPUTypeHasBeenSet;

                    /**
                     * 配置管理中的模型 ID；与 SupplierId 同时非空表示 MANAGED，手工录入或历史数据允许为空
                     */
                    std::string m_evaluationModelInfoId;
                    bool m_evaluationModelInfoIdHasBeenSet;

                    /**
                     * 配置管理中的供应商 ID；与 EvaluationModelInfoId 同时非空表示 MANAGED MANAGED 时后端使用配置覆盖 SupplierName、ModelName、Version 和 GPUType
                     */
                    std::string m_supplierId;
                    bool m_supplierIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_BASELINE_H_

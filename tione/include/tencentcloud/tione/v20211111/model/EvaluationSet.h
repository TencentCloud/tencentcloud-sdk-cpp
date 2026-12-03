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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSET_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSET_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/SimpleCFSConfig.h>
#include <tencentcloud/tione/v20211111/model/UserBriefInfo.h>
#include <tencentcloud/tione/v20211111/model/MetricIntro.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测项
                */
                class EvaluationSet : public AbstractModel
                {
                public:
                    EvaluationSet();
                    ~EvaluationSet() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取评测集ID
                     * @return EvaluationSetId 评测集ID
                     * 
                     */
                    std::string GetEvaluationSetId() const;

                    /**
                     * 设置评测集ID
                     * @param _evaluationSetId 评测集ID
                     * 
                     */
                    void SetEvaluationSetId(const std::string& _evaluationSetId);

                    /**
                     * 判断参数 EvaluationSetId 是否已赋值
                     * @return EvaluationSetId 是否已赋值
                     * 
                     */
                    bool EvaluationSetIdHasBeenSet() const;

                    /**
                     * 获取评测模式
                     * @return Mode 评测模式
                     * 
                     */
                    std::string GetMode() const;

                    /**
                     * 设置评测模式
                     * @param _mode 评测模式
                     * 
                     */
                    void SetMode(const std::string& _mode);

                    /**
                     * 判断参数 Mode 是否已赋值
                     * @return Mode 是否已赋值
                     * 
                     */
                    bool ModeHasBeenSet() const;

                    /**
                     * 获取名称
                     * @return Name 名称
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置名称
                     * @param _name 名称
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
                     * 获取评测集
                     * @return Dataset 评测集
                     * 
                     */
                    SimpleCFSConfig GetDataset() const;

                    /**
                     * 设置评测集
                     * @param _dataset 评测集
                     * 
                     */
                    void SetDataset(const SimpleCFSConfig& _dataset);

                    /**
                     * 判断参数 Dataset 是否已赋值
                     * @return Dataset 是否已赋值
                     * 
                     */
                    bool DatasetHasBeenSet() const;

                    /**
                     * 获取创建者
                     * @return Creator 创建者
                     * 
                     */
                    UserBriefInfo GetCreator() const;

                    /**
                     * 设置创建者
                     * @param _creator 创建者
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
                     * 获取负责人
                     * @return AdministratorList 负责人
                     * 
                     */
                    std::vector<UserBriefInfo> GetAdministratorList() const;

                    /**
                     * 设置负责人
                     * @param _administratorList 负责人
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
                     * 获取备注
                     * @return Description 备注
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置备注
                     * @param _description 备注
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
                     * 获取评测集标签
                     * @return KeywordList 评测集标签
                     * 
                     */
                    std::vector<std::string> GetKeywordList() const;

                    /**
                     * 设置评测集标签
                     * @param _keywordList 评测集标签
                     * 
                     */
                    void SetKeywordList(const std::vector<std::string>& _keywordList);

                    /**
                     * 判断参数 KeywordList 是否已赋值
                     * @return KeywordList 是否已赋值
                     * 
                     */
                    bool KeywordListHasBeenSet() const;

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
                     * 获取来源
                     * @return Source 来源
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置来源
                     * @param _source 来源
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
                     * 获取资源说明，示例：推荐 CPU 4核、内存 8G
                     * @return ResourceRemark 资源说明，示例：推荐 CPU 4核、内存 8G
                     * 
                     */
                    std::string GetResourceRemark() const;

                    /**
                     * 设置资源说明，示例：推荐 CPU 4核、内存 8G
                     * @param _resourceRemark 资源说明，示例：推荐 CPU 4核、内存 8G
                     * 
                     */
                    void SetResourceRemark(const std::string& _resourceRemark);

                    /**
                     * 判断参数 ResourceRemark 是否已赋值
                     * @return ResourceRemark 是否已赋值
                     * 
                     */
                    bool ResourceRemarkHasBeenSet() const;

                    /**
                     * 获取类型
                     * @return Category 类型
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置类型
                     * @param _category 类型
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
                     * 获取用于记录性能评测的评测项中用户关注的指标
                     * @return PerformanceEvaluationMetricNameList 用于记录性能评测的评测项中用户关注的指标
                     * 
                     */
                    std::vector<MetricIntro> GetPerformanceEvaluationMetricNameList() const;

                    /**
                     * 设置用于记录性能评测的评测项中用户关注的指标
                     * @param _performanceEvaluationMetricNameList 用于记录性能评测的评测项中用户关注的指标
                     * 
                     */
                    void SetPerformanceEvaluationMetricNameList(const std::vector<MetricIntro>& _performanceEvaluationMetricNameList);

                    /**
                     * 判断参数 PerformanceEvaluationMetricNameList 是否已赋值
                     * @return PerformanceEvaluationMetricNameList 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationMetricNameListHasBeenSet() const;

                    /**
                     * 获取数据集就绪状态；CLS 日志数据回放评测项创建后，日志数据在后台异步拉取，本字段反映拉取进度 "PULLING": 数据集拉取中（尚未就绪） "READY":   数据集已就绪 "FAILED":  数据集拉取失败
                     * @return DatasetStatus 数据集就绪状态；CLS 日志数据回放评测项创建后，日志数据在后台异步拉取，本字段反映拉取进度 "PULLING": 数据集拉取中（尚未就绪） "READY":   数据集已就绪 "FAILED":  数据集拉取失败
                     * 
                     */
                    std::string GetDatasetStatus() const;

                    /**
                     * 设置数据集就绪状态；CLS 日志数据回放评测项创建后，日志数据在后台异步拉取，本字段反映拉取进度 "PULLING": 数据集拉取中（尚未就绪） "READY":   数据集已就绪 "FAILED":  数据集拉取失败
                     * @param _datasetStatus 数据集就绪状态；CLS 日志数据回放评测项创建后，日志数据在后台异步拉取，本字段反映拉取进度 "PULLING": 数据集拉取中（尚未就绪） "READY":   数据集已就绪 "FAILED":  数据集拉取失败
                     * 
                     */
                    void SetDatasetStatus(const std::string& _datasetStatus);

                    /**
                     * 判断参数 DatasetStatus 是否已赋值
                     * @return DatasetStatus 是否已赋值
                     * 
                     */
                    bool DatasetStatusHasBeenSet() const;

                    /**
                     * 获取DatasetStatus 为 `FAILED` 时的失败原因
                     * @return DatasetFailureReason DatasetStatus 为 `FAILED` 时的失败原因
                     * 
                     */
                    std::string GetDatasetFailureReason() const;

                    /**
                     * 设置DatasetStatus 为 `FAILED` 时的失败原因
                     * @param _datasetFailureReason DatasetStatus 为 `FAILED` 时的失败原因
                     * 
                     */
                    void SetDatasetFailureReason(const std::string& _datasetFailureReason);

                    /**
                     * 判断参数 DatasetFailureReason 是否已赋值
                     * @return DatasetFailureReason 是否已赋值
                     * 
                     */
                    bool DatasetFailureReasonHasBeenSet() const;

                private:

                    /**
                     * 评测集ID
                     */
                    std::string m_evaluationSetId;
                    bool m_evaluationSetIdHasBeenSet;

                    /**
                     * 评测模式
                     */
                    std::string m_mode;
                    bool m_modeHasBeenSet;

                    /**
                     * 名称
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 评测集
                     */
                    SimpleCFSConfig m_dataset;
                    bool m_datasetHasBeenSet;

                    /**
                     * 创建者
                     */
                    UserBriefInfo m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * 负责人
                     */
                    std::vector<UserBriefInfo> m_administratorList;
                    bool m_administratorListHasBeenSet;

                    /**
                     * 备注
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 评测集标签
                     */
                    std::vector<std::string> m_keywordList;
                    bool m_keywordListHasBeenSet;

                    /**
                     * 更新时间
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * 创建时间
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 来源
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * 资源说明，示例：推荐 CPU 4核、内存 8G
                     */
                    std::string m_resourceRemark;
                    bool m_resourceRemarkHasBeenSet;

                    /**
                     * 类型
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * 用于记录性能评测的评测项中用户关注的指标
                     */
                    std::vector<MetricIntro> m_performanceEvaluationMetricNameList;
                    bool m_performanceEvaluationMetricNameListHasBeenSet;

                    /**
                     * 数据集就绪状态；CLS 日志数据回放评测项创建后，日志数据在后台异步拉取，本字段反映拉取进度 "PULLING": 数据集拉取中（尚未就绪） "READY":   数据集已就绪 "FAILED":  数据集拉取失败
                     */
                    std::string m_datasetStatus;
                    bool m_datasetStatusHasBeenSet;

                    /**
                     * DatasetStatus 为 `FAILED` 时的失败原因
                     */
                    std::string m_datasetFailureReason;
                    bool m_datasetFailureReasonHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONSET_H_

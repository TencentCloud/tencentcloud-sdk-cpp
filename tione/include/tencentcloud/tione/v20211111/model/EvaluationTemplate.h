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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONTEMPLATE_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONTEMPLATE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/EvaluationSetReference.h>
#include <tencentcloud/tione/v20211111/model/EvaluationSet.h>
#include <tencentcloud/tione/v20211111/model/UserBriefInfo.h>
#include <tencentcloud/tione/v20211111/model/PerformanceEvaluationConfig.h>
#include <tencentcloud/tione/v20211111/model/EvaluationResource.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测模板
                */
                class EvaluationTemplate : public AbstractModel
                {
                public:
                    EvaluationTemplate();
                    ~EvaluationTemplate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>评测模板ID</p>
                     * @return EvaluationTemplateId <p>评测模板ID</p>
                     * 
                     */
                    std::string GetEvaluationTemplateId() const;

                    /**
                     * 设置<p>评测模板ID</p>
                     * @param _evaluationTemplateId <p>评测模板ID</p>
                     * 
                     */
                    void SetEvaluationTemplateId(const std::string& _evaluationTemplateId);

                    /**
                     * 判断参数 EvaluationTemplateId 是否已赋值
                     * @return EvaluationTemplateId 是否已赋值
                     * 
                     */
                    bool EvaluationTemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)</p>
                     * @return Category <p>类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)</p>
                     * 
                     */
                    std::string GetCategory() const;

                    /**
                     * 设置<p>类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)</p>
                     * @param _category <p>类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)</p>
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
                     * 获取<p>评测模板名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头</p>
                     * @return Name <p>评测模板名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>评测模板名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头</p>
                     * @param _name <p>评测模板名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头</p>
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
                     * 获取<p>【入参】评测模板对评测集的引用，以及独立出来可修改的部分</p>
                     * @return EvaluationSetReferenceList <p>【入参】评测模板对评测集的引用，以及独立出来可修改的部分</p>
                     * 
                     */
                    std::vector<EvaluationSetReference> GetEvaluationSetReferenceList() const;

                    /**
                     * 设置<p>【入参】评测模板对评测集的引用，以及独立出来可修改的部分</p>
                     * @param _evaluationSetReferenceList <p>【入参】评测模板对评测集的引用，以及独立出来可修改的部分</p>
                     * 
                     */
                    void SetEvaluationSetReferenceList(const std::vector<EvaluationSetReference>& _evaluationSetReferenceList);

                    /**
                     * 判断参数 EvaluationSetReferenceList 是否已赋值
                     * @return EvaluationSetReferenceList 是否已赋值
                     * 
                     */
                    bool EvaluationSetReferenceListHasBeenSet() const;

                    /**
                     * 获取<p>【出参】评测项列表</p>
                     * @return EvaluationSetList <p>【出参】评测项列表</p>
                     * 
                     */
                    std::vector<EvaluationSet> GetEvaluationSetList() const;

                    /**
                     * 设置<p>【出参】评测项列表</p>
                     * @param _evaluationSetList <p>【出参】评测项列表</p>
                     * 
                     */
                    void SetEvaluationSetList(const std::vector<EvaluationSet>& _evaluationSetList);

                    /**
                     * 判断参数 EvaluationSetList 是否已赋值
                     * @return EvaluationSetList 是否已赋值
                     * 
                     */
                    bool EvaluationSetListHasBeenSet() const;

                    /**
                     * 获取<p>创建者信息</p>
                     * @return Creator <p>创建者信息</p>
                     * 
                     */
                    UserBriefInfo GetCreator() const;

                    /**
                     * 设置<p>创建者信息</p>
                     * @param _creator <p>创建者信息</p>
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
                     * 获取<p>负责人列表</p>
                     * @return AdministratorList <p>负责人列表</p>
                     * 
                     */
                    std::vector<UserBriefInfo> GetAdministratorList() const;

                    /**
                     * 设置<p>负责人列表</p>
                     * @param _administratorList <p>负责人列表</p>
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
                     * 获取<p>备注，最大长度512</p>
                     * @return Description <p>备注，最大长度512</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>备注，最大长度512</p>
                     * @param _description <p>备注，最大长度512</p>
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
                     * 获取<p>更新时间</p>
                     * @return UpdateTime <p>更新时间</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间</p>
                     * @param _updateTime <p>更新时间</p>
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
                     * 获取<p>重复运行次数</p>
                     * @return Repetition <p>重复运行次数</p>
                     * 
                     */
                    uint64_t GetRepetition() const;

                    /**
                     * 设置<p>重复运行次数</p>
                     * @param _repetition <p>重复运行次数</p>
                     * 
                     */
                    void SetRepetition(const uint64_t& _repetition);

                    /**
                     * 判断参数 Repetition 是否已赋值
                     * @return Repetition 是否已赋值
                     * 
                     */
                    bool RepetitionHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
                     * @return CreateTime <p>创建时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _createTime <p>创建时间</p>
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
                     * 获取<p>评测配置</p>
                     * @return PerformanceEvaluationConfigList <p>评测配置</p>
                     * 
                     */
                    std::vector<PerformanceEvaluationConfig> GetPerformanceEvaluationConfigList() const;

                    /**
                     * 设置<p>评测配置</p>
                     * @param _performanceEvaluationConfigList <p>评测配置</p>
                     * 
                     */
                    void SetPerformanceEvaluationConfigList(const std::vector<PerformanceEvaluationConfig>& _performanceEvaluationConfigList);

                    /**
                     * 判断参数 PerformanceEvaluationConfigList 是否已赋值
                     * @return PerformanceEvaluationConfigList 是否已赋值
                     * 
                     */
                    bool PerformanceEvaluationConfigListHasBeenSet() const;

                    /**
                     * 获取<p>评测使用资源</p>
                     * @return JobResource <p>评测使用资源</p>
                     * 
                     */
                    EvaluationResource GetJobResource() const;

                    /**
                     * 设置<p>评测使用资源</p>
                     * @param _jobResource <p>评测使用资源</p>
                     * 
                     */
                    void SetJobResource(const EvaluationResource& _jobResource);

                    /**
                     * 判断参数 JobResource 是否已赋值
                     * @return JobResource 是否已赋值
                     * 
                     */
                    bool JobResourceHasBeenSet() const;

                private:

                    /**
                     * <p>评测模板ID</p>
                     */
                    std::string m_evaluationTemplateId;
                    bool m_evaluationTemplateIdHasBeenSet;

                    /**
                     * <p>类型：CAPABILITY(功能)、EFFICIENCY(性能)、QUALITY(效果)</p>
                     */
                    std::string m_category;
                    bool m_categoryHasBeenSet;

                    /**
                     * <p>评测模板名称，不超过60个字符，仅支持中英文、数字、下划线、短横、英文句号和空格，只能以中英文、数字开头</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>【入参】评测模板对评测集的引用，以及独立出来可修改的部分</p>
                     */
                    std::vector<EvaluationSetReference> m_evaluationSetReferenceList;
                    bool m_evaluationSetReferenceListHasBeenSet;

                    /**
                     * <p>【出参】评测项列表</p>
                     */
                    std::vector<EvaluationSet> m_evaluationSetList;
                    bool m_evaluationSetListHasBeenSet;

                    /**
                     * <p>创建者信息</p>
                     */
                    UserBriefInfo m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * <p>负责人列表</p>
                     */
                    std::vector<UserBriefInfo> m_administratorList;
                    bool m_administratorListHasBeenSet;

                    /**
                     * <p>备注，最大长度512</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>更新时间</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>重复运行次数</p>
                     */
                    uint64_t m_repetition;
                    bool m_repetitionHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>评测配置</p>
                     */
                    std::vector<PerformanceEvaluationConfig> m_performanceEvaluationConfigList;
                    bool m_performanceEvaluationConfigListHasBeenSet;

                    /**
                     * <p>评测使用资源</p>
                     */
                    EvaluationResource m_jobResource;
                    bool m_jobResourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_EVALUATIONTEMPLATE_H_

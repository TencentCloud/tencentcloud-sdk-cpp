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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEMODEL_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEMODEL_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ModelServiceAPIInfo.h>
#include <tencentcloud/tione/v20211111/model/ThirdPartyAPIInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 裁判模型配置
                */
                class JudgeModel : public AbstractModel
                {
                public:
                    JudgeModel();
                    ~JudgeModel() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取裁判模型名
                     * @return Name 裁判模型名
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置裁判模型名
                     * @param _name 裁判模型名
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
                     * 获取裁判模型API来源：
MS：在线服务
URL：第三方URL
                     * @return Source 裁判模型API来源：
MS：在线服务
URL：第三方URL
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置裁判模型API来源：
MS：在线服务
URL：第三方URL
                     * @param _source 裁判模型API来源：
MS：在线服务
URL：第三方URL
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
                     * 获取在线服务调用信息
                     * @return ModelServiceAPIInfo 在线服务调用信息
                     * 
                     */
                    ModelServiceAPIInfo GetModelServiceAPIInfo() const;

                    /**
                     * 设置在线服务调用信息
                     * @param _modelServiceAPIInfo 在线服务调用信息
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
                     * 获取第三方URL调用信息
                     * @return ThirdPartyAPIInfo 第三方URL调用信息
                     * 
                     */
                    ThirdPartyAPIInfo GetThirdPartyAPIInfo() const;

                    /**
                     * 设置第三方URL调用信息
                     * @param _thirdPartyAPIInfo 第三方URL调用信息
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
                     * 获取裁判模型的调用参数，JSON
                     * @return GenerationParams 裁判模型的调用参数，JSON
                     * 
                     */
                    std::string GetGenerationParams() const;

                    /**
                     * 设置裁判模型的调用参数，JSON
                     * @param _generationParams 裁判模型的调用参数，JSON
                     * 
                     */
                    void SetGenerationParams(const std::string& _generationParams);

                    /**
                     * 判断参数 GenerationParams 是否已赋值
                     * @return GenerationParams 是否已赋值
                     * 
                     */
                    bool GenerationParamsHasBeenSet() const;

                    /**
                     * 获取裁判模型打分模板内容
                     * @return JudgeTemplateContent 裁判模型打分模板内容
                     * 
                     */
                    std::string GetJudgeTemplateContent() const;

                    /**
                     * 设置裁判模型打分模板内容
                     * @param _judgeTemplateContent 裁判模型打分模板内容
                     * 
                     */
                    void SetJudgeTemplateContent(const std::string& _judgeTemplateContent);

                    /**
                     * 判断参数 JudgeTemplateContent 是否已赋值
                     * @return JudgeTemplateContent 是否已赋值
                     * 
                     */
                    bool JudgeTemplateContentHasBeenSet() const;

                    /**
                     * 获取调用裁判员模型的SystemPrompt
                     * @return SystemPrompt 调用裁判员模型的SystemPrompt
                     * 
                     */
                    std::string GetSystemPrompt() const;

                    /**
                     * 设置调用裁判员模型的SystemPrompt
                     * @param _systemPrompt 调用裁判员模型的SystemPrompt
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
                     * 获取如果用户从页面创建，本字段记录了打分模板是从哪个内置/自定义打分模板创建的
                     * @return TemplateId 如果用户从页面创建，本字段记录了打分模板是从哪个内置/自定义打分模板创建的
                     * 
                     */
                    std::string GetTemplateId() const;

                    /**
                     * 设置如果用户从页面创建，本字段记录了打分模板是从哪个内置/自定义打分模板创建的
                     * @param _templateId 如果用户从页面创建，本字段记录了打分模板是从哪个内置/自定义打分模板创建的
                     * 
                     */
                    void SetTemplateId(const std::string& _templateId);

                    /**
                     * 判断参数 TemplateId 是否已赋值
                     * @return TemplateId 是否已赋值
                     * 
                     */
                    bool TemplateIdHasBeenSet() const;

                private:

                    /**
                     * 裁判模型名
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * 裁判模型API来源：
MS：在线服务
URL：第三方URL
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * 在线服务调用信息
                     */
                    ModelServiceAPIInfo m_modelServiceAPIInfo;
                    bool m_modelServiceAPIInfoHasBeenSet;

                    /**
                     * 第三方URL调用信息
                     */
                    ThirdPartyAPIInfo m_thirdPartyAPIInfo;
                    bool m_thirdPartyAPIInfoHasBeenSet;

                    /**
                     * 裁判模型的调用参数，JSON
                     */
                    std::string m_generationParams;
                    bool m_generationParamsHasBeenSet;

                    /**
                     * 裁判模型打分模板内容
                     */
                    std::string m_judgeTemplateContent;
                    bool m_judgeTemplateContentHasBeenSet;

                    /**
                     * 调用裁判员模型的SystemPrompt
                     */
                    std::string m_systemPrompt;
                    bool m_systemPromptHasBeenSet;

                    /**
                     * 如果用户从页面创建，本字段记录了打分模板是从哪个内置/自定义打分模板创建的
                     */
                    std::string m_templateId;
                    bool m_templateIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_JUDGEMODEL_H_

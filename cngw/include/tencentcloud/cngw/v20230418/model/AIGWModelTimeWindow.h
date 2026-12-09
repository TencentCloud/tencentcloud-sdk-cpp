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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELTIMEWINDOW_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELTIMEWINDOW_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWTimeWindowRule.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 单个模型所配置的时间窗
                */
                class AIGWModelTimeWindow : public AbstractModel
                {
                public:
                    AIGWModelTimeWindow();
                    ~AIGWModelTimeWindow() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>模型名称。</p>
                     * @return Model <p>模型名称。</p>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>模型名称。</p>
                     * @param _model <p>模型名称。</p>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>模型供应商标识；请求按所属接口要求填写，历史响应可能省略。</p>
                     * @return Provider <p>模型供应商标识；请求按所属接口要求填写，历史响应可能省略。</p>
                     * 
                     */
                    std::string GetProvider() const;

                    /**
                     * 设置<p>模型供应商标识；请求按所属接口要求填写，历史响应可能省略。</p>
                     * @param _provider <p>模型供应商标识；请求按所属接口要求填写，历史响应可能省略。</p>
                     * 
                     */
                    void SetProvider(const std::string& _provider);

                    /**
                     * 判断参数 Provider 是否已赋值
                     * @return Provider 是否已赋值
                     * 
                     */
                    bool ProviderHasBeenSet() const;

                    /**
                     * 获取<p>是否启用时间窗；false 表示不限制时间。</p>
                     * @return Enabled <p>是否启用时间窗；false 表示不限制时间。</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>是否启用时间窗；false 表示不限制时间。</p>
                     * @param _enabled <p>是否启用时间窗；false 表示不限制时间。</p>
                     * 
                     */
                    void SetEnabled(const bool& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                    /**
                     * 获取<p>同一挂载点内的时间窗规则，满足任一规则即有效，最多 3 条。</p>
                     * @return Rules <p>同一挂载点内的时间窗规则，满足任一规则即有效，最多 3 条。</p>
                     * 
                     */
                    std::vector<AIGWTimeWindowRule> GetRules() const;

                    /**
                     * 设置<p>同一挂载点内的时间窗规则，满足任一规则即有效，最多 3 条。</p>
                     * @param _rules <p>同一挂载点内的时间窗规则，满足任一规则即有效，最多 3 条。</p>
                     * 
                     */
                    void SetRules(const std::vector<AIGWTimeWindowRule>& _rules);

                    /**
                     * 判断参数 Rules 是否已赋值
                     * @return Rules 是否已赋值
                     * 
                     */
                    bool RulesHasBeenSet() const;

                private:

                    /**
                     * <p>模型名称。</p>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>模型供应商标识；请求按所属接口要求填写，历史响应可能省略。</p>
                     */
                    std::string m_provider;
                    bool m_providerHasBeenSet;

                    /**
                     * <p>是否启用时间窗；false 表示不限制时间。</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>同一挂载点内的时间窗规则，满足任一规则即有效，最多 3 条。</p>
                     */
                    std::vector<AIGWTimeWindowRule> m_rules;
                    bool m_rulesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMODELTIMEWINDOW_H_

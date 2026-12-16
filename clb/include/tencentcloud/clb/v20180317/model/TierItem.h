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

#ifndef TENCENTCLOUD_CLB_V20180317_MODEL_TIERITEM_H_
#define TENCENTCLOUD_CLB_V20180317_MODEL_TIERITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Clb
    {
        namespace V20180317
        {
            namespace Model
            {
                /**
                * 意图路由分层配置对象。
                */
                class TierItem : public AbstractModel
                {
                public:
                    TierItem();
                    ~TierItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>该分层下的模型显示名称列表。</p><p>至少包含一个模型，模型名称必须是已关联到该模型路由实例的模型。同一分层内不允许重复模型名称。</p>
                     * @return Models <p>该分层下的模型显示名称列表。</p><p>至少包含一个模型，模型名称必须是已关联到该模型路由实例的模型。同一分层内不允许重复模型名称。</p>
                     * 
                     */
                    std::vector<std::string> GetModels() const;

                    /**
                     * 设置<p>该分层下的模型显示名称列表。</p><p>至少包含一个模型，模型名称必须是已关联到该模型路由实例的模型。同一分层内不允许重复模型名称。</p>
                     * @param _models <p>该分层下的模型显示名称列表。</p><p>至少包含一个模型，模型名称必须是已关联到该模型路由实例的模型。同一分层内不允许重复模型名称。</p>
                     * 
                     */
                    void SetModels(const std::vector<std::string>& _models);

                    /**
                     * 判断参数 Models 是否已赋值
                     * @return Models 是否已赋值
                     * 
                     */
                    bool ModelsHasBeenSet() const;

                    /**
                     * 获取<p>Tier 标识。</p>
                     * @return TierName <p>Tier 标识。</p>
                     * 
                     */
                    std::string GetTierName() const;

                    /**
                     * 设置<p>Tier 标识。</p>
                     * @param _tierName <p>Tier 标识。</p>
                     * 
                     */
                    void SetTierName(const std::string& _tierName);

                    /**
                     * 判断参数 TierName 是否已赋值
                     * @return TierName 是否已赋值
                     * 
                     */
                    bool TierNameHasBeenSet() const;

                    /**
                     * 获取<p>该 tier 的语义描述，作为 Jev 分类的依据。语义路由的非 default tier 必填；default tier 禁止传；</p>
                     * @return TierDescription <p>该 tier 的语义描述，作为 Jev 分类的依据。语义路由的非 default tier 必填；default tier 禁止传；</p>
                     * 
                     */
                    std::string GetTierDescription() const;

                    /**
                     * 设置<p>该 tier 的语义描述，作为 Jev 分类的依据。语义路由的非 default tier 必填；default tier 禁止传；</p>
                     * @param _tierDescription <p>该 tier 的语义描述，作为 Jev 分类的依据。语义路由的非 default tier 必填；default tier 禁止传；</p>
                     * 
                     */
                    void SetTierDescription(const std::string& _tierDescription);

                    /**
                     * 判断参数 TierDescription 是否已赋值
                     * @return TierDescription 是否已赋值
                     * 
                     */
                    bool TierDescriptionHasBeenSet() const;

                private:

                    /**
                     * <p>该分层下的模型显示名称列表。</p><p>至少包含一个模型，模型名称必须是已关联到该模型路由实例的模型。同一分层内不允许重复模型名称。</p>
                     */
                    std::vector<std::string> m_models;
                    bool m_modelsHasBeenSet;

                    /**
                     * <p>Tier 标识。</p>
                     */
                    std::string m_tierName;
                    bool m_tierNameHasBeenSet;

                    /**
                     * <p>该 tier 的语义描述，作为 Jev 分类的依据。语义路由的非 default tier 必填；default tier 禁止传；</p>
                     */
                    std::string m_tierDescription;
                    bool m_tierDescriptionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLB_V20180317_MODEL_TIERITEM_H_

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

#ifndef TENCENTCLOUD_ALB_V20251030_MODEL_RULEACTION_H_
#define TENCENTCLOUD_ALB_V20251030_MODEL_RULEACTION_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/alb/v20251030/model/FixedResponseInfo.h>
#include <tencentcloud/alb/v20251030/model/InsertHTTPHeaderInfo.h>
#include <tencentcloud/alb/v20251030/model/HTTPRedirectInfo.h>
#include <tencentcloud/alb/v20251030/model/RemoveHTTPHeaderInfo.h>
#include <tencentcloud/alb/v20251030/model/HTTPRewriteInfo.h>
#include <tencentcloud/alb/v20251030/model/TargetGroupConfig.h>
#include <tencentcloud/alb/v20251030/model/CorsConfig.h>


namespace TencentCloud
{
    namespace Alb
    {
        namespace V20251030
        {
            namespace Model
            {
                /**
                * 转发规则动作
                */
                class RuleAction : public AbstractModel
                {
                public:
                    RuleAction();
                    ~RuleAction() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>转发动作执行顺序，不能重复，按从小到大顺序执行。取值范围：1 ~ 50000。</p>
                     * @return Order <p>转发动作执行顺序，不能重复，按从小到大顺序执行。取值范围：1 ~ 50000。</p>
                     * 
                     */
                    int64_t GetOrder() const;

                    /**
                     * 设置<p>转发动作执行顺序，不能重复，按从小到大顺序执行。取值范围：1 ~ 50000。</p>
                     * @param _order <p>转发动作执行顺序，不能重复，按从小到大顺序执行。取值范围：1 ~ 50000。</p>
                     * 
                     */
                    void SetOrder(const int64_t& _order);

                    /**
                     * 判断参数 Order 是否已赋值
                     * @return Order 是否已赋值
                     * 
                     */
                    bool OrderHasBeenSet() const;

                    /**
                     * 获取<p>转发动作类型。转发动作必选包含TargetGroup,Redirect,FixedResponse其中一个，并且执行顺序放在最后。</p><p>枚举值：</p><ul><li>TargetGroup： 转发至目标组</li><li>Redirect： 重定向</li><li>FixedResponse： 返回固定内容</li><li>Rewrite： 重写</li><li>InsertHeader： 写入HTTP Header</li><li>RemoveHeader： 删除HTTP Header</li><li>Cors： 跨域</li></ul>
                     * @return Type <p>转发动作类型。转发动作必选包含TargetGroup,Redirect,FixedResponse其中一个，并且执行顺序放在最后。</p><p>枚举值：</p><ul><li>TargetGroup： 转发至目标组</li><li>Redirect： 重定向</li><li>FixedResponse： 返回固定内容</li><li>Rewrite： 重写</li><li>InsertHeader： 写入HTTP Header</li><li>RemoveHeader： 删除HTTP Header</li><li>Cors： 跨域</li></ul>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>转发动作类型。转发动作必选包含TargetGroup,Redirect,FixedResponse其中一个，并且执行顺序放在最后。</p><p>枚举值：</p><ul><li>TargetGroup： 转发至目标组</li><li>Redirect： 重定向</li><li>FixedResponse： 返回固定内容</li><li>Rewrite： 重写</li><li>InsertHeader： 写入HTTP Header</li><li>RemoveHeader： 删除HTTP Header</li><li>Cors： 跨域</li></ul>
                     * @param _type <p>转发动作类型。转发动作必选包含TargetGroup,Redirect,FixedResponse其中一个，并且执行顺序放在最后。</p><p>枚举值：</p><ul><li>TargetGroup： 转发至目标组</li><li>Redirect： 重定向</li><li>FixedResponse： 返回固定内容</li><li>Rewrite： 重写</li><li>InsertHeader： 写入HTTP Header</li><li>RemoveHeader： 删除HTTP Header</li><li>Cors： 跨域</li></ul>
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
                     * 获取<p>固定响应内容配置。</p>
                     * @return FixedResponseConfig <p>固定响应内容配置。</p>
                     * 
                     */
                    FixedResponseInfo GetFixedResponseConfig() const;

                    /**
                     * 设置<p>固定响应内容配置。</p>
                     * @param _fixedResponseConfig <p>固定响应内容配置。</p>
                     * 
                     */
                    void SetFixedResponseConfig(const FixedResponseInfo& _fixedResponseConfig);

                    /**
                     * 判断参数 FixedResponseConfig 是否已赋值
                     * @return FixedResponseConfig 是否已赋值
                     * 
                     */
                    bool FixedResponseConfigHasBeenSet() const;

                    /**
                     * 获取<p>插入HTTP Header配置。</p>
                     * @return InsertHeaderConfig <p>插入HTTP Header配置。</p>
                     * 
                     */
                    InsertHTTPHeaderInfo GetInsertHeaderConfig() const;

                    /**
                     * 设置<p>插入HTTP Header配置。</p>
                     * @param _insertHeaderConfig <p>插入HTTP Header配置。</p>
                     * 
                     */
                    void SetInsertHeaderConfig(const InsertHTTPHeaderInfo& _insertHeaderConfig);

                    /**
                     * 判断参数 InsertHeaderConfig 是否已赋值
                     * @return InsertHeaderConfig 是否已赋值
                     * 
                     */
                    bool InsertHeaderConfigHasBeenSet() const;

                    /**
                     * 获取<p>重定向配置。除HttpCode外，其他配置不能都使用默认值。</p>
                     * @return RedirectConfig <p>重定向配置。除HttpCode外，其他配置不能都使用默认值。</p>
                     * 
                     */
                    HTTPRedirectInfo GetRedirectConfig() const;

                    /**
                     * 设置<p>重定向配置。除HttpCode外，其他配置不能都使用默认值。</p>
                     * @param _redirectConfig <p>重定向配置。除HttpCode外，其他配置不能都使用默认值。</p>
                     * 
                     */
                    void SetRedirectConfig(const HTTPRedirectInfo& _redirectConfig);

                    /**
                     * 判断参数 RedirectConfig 是否已赋值
                     * @return RedirectConfig 是否已赋值
                     * 
                     */
                    bool RedirectConfigHasBeenSet() const;

                    /**
                     * 获取<p>删除HTTP Header配置。</p>
                     * @return RemoveHeaderConfig <p>删除HTTP Header配置。</p>
                     * 
                     */
                    RemoveHTTPHeaderInfo GetRemoveHeaderConfig() const;

                    /**
                     * 设置<p>删除HTTP Header配置。</p>
                     * @param _removeHeaderConfig <p>删除HTTP Header配置。</p>
                     * 
                     */
                    void SetRemoveHeaderConfig(const RemoveHTTPHeaderInfo& _removeHeaderConfig);

                    /**
                     * 判断参数 RemoveHeaderConfig 是否已赋值
                     * @return RemoveHeaderConfig 是否已赋值
                     * 
                     */
                    bool RemoveHeaderConfigHasBeenSet() const;

                    /**
                     * 获取<p>重写配置。</p>
                     * @return RewriteConfig <p>重写配置。</p>
                     * 
                     */
                    HTTPRewriteInfo GetRewriteConfig() const;

                    /**
                     * 设置<p>重写配置。</p>
                     * @param _rewriteConfig <p>重写配置。</p>
                     * 
                     */
                    void SetRewriteConfig(const HTTPRewriteInfo& _rewriteConfig);

                    /**
                     * 判断参数 RewriteConfig 是否已赋值
                     * @return RewriteConfig 是否已赋值
                     * 
                     */
                    bool RewriteConfigHasBeenSet() const;

                    /**
                     * 获取<p>转发目标组配置。</p>
                     * @return TargetGroupConfig <p>转发目标组配置。</p>
                     * 
                     */
                    TargetGroupConfig GetTargetGroupConfig() const;

                    /**
                     * 设置<p>转发目标组配置。</p>
                     * @param _targetGroupConfig <p>转发目标组配置。</p>
                     * 
                     */
                    void SetTargetGroupConfig(const TargetGroupConfig& _targetGroupConfig);

                    /**
                     * 判断参数 TargetGroupConfig 是否已赋值
                     * @return TargetGroupConfig 是否已赋值
                     * 
                     */
                    bool TargetGroupConfigHasBeenSet() const;

                    /**
                     * 获取<p>CORS跨域配置</p>
                     * @return CorsConfig <p>CORS跨域配置</p>
                     * 
                     */
                    CorsConfig GetCorsConfig() const;

                    /**
                     * 设置<p>CORS跨域配置</p>
                     * @param _corsConfig <p>CORS跨域配置</p>
                     * 
                     */
                    void SetCorsConfig(const CorsConfig& _corsConfig);

                    /**
                     * 判断参数 CorsConfig 是否已赋值
                     * @return CorsConfig 是否已赋值
                     * 
                     */
                    bool CorsConfigHasBeenSet() const;

                private:

                    /**
                     * <p>转发动作执行顺序，不能重复，按从小到大顺序执行。取值范围：1 ~ 50000。</p>
                     */
                    int64_t m_order;
                    bool m_orderHasBeenSet;

                    /**
                     * <p>转发动作类型。转发动作必选包含TargetGroup,Redirect,FixedResponse其中一个，并且执行顺序放在最后。</p><p>枚举值：</p><ul><li>TargetGroup： 转发至目标组</li><li>Redirect： 重定向</li><li>FixedResponse： 返回固定内容</li><li>Rewrite： 重写</li><li>InsertHeader： 写入HTTP Header</li><li>RemoveHeader： 删除HTTP Header</li><li>Cors： 跨域</li></ul>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>固定响应内容配置。</p>
                     */
                    FixedResponseInfo m_fixedResponseConfig;
                    bool m_fixedResponseConfigHasBeenSet;

                    /**
                     * <p>插入HTTP Header配置。</p>
                     */
                    InsertHTTPHeaderInfo m_insertHeaderConfig;
                    bool m_insertHeaderConfigHasBeenSet;

                    /**
                     * <p>重定向配置。除HttpCode外，其他配置不能都使用默认值。</p>
                     */
                    HTTPRedirectInfo m_redirectConfig;
                    bool m_redirectConfigHasBeenSet;

                    /**
                     * <p>删除HTTP Header配置。</p>
                     */
                    RemoveHTTPHeaderInfo m_removeHeaderConfig;
                    bool m_removeHeaderConfigHasBeenSet;

                    /**
                     * <p>重写配置。</p>
                     */
                    HTTPRewriteInfo m_rewriteConfig;
                    bool m_rewriteConfigHasBeenSet;

                    /**
                     * <p>转发目标组配置。</p>
                     */
                    TargetGroupConfig m_targetGroupConfig;
                    bool m_targetGroupConfigHasBeenSet;

                    /**
                     * <p>CORS跨域配置</p>
                     */
                    CorsConfig m_corsConfig;
                    bool m_corsConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ALB_V20251030_MODEL_RULEACTION_H_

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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCATEGORY_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCATEGORY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/LogAnalysisDeliveryRuleGroup.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 一个日志分类的投递配置
                */
                class LogAnalysisDeliveryCategory : public AbstractModel
                {
                public:
                    LogAnalysisDeliveryCategory();
                    ~LogAnalysisDeliveryCategory() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>产品名称</p>
                     * @return Product <p>产品名称</p>
                     * 
                     */
                    std::string GetProduct() const;

                    /**
                     * 设置<p>产品名称</p>
                     * @param _product <p>产品名称</p>
                     * 
                     */
                    void SetProduct(const std::string& _product);

                    /**
                     * 判断参数 Product 是否已赋值
                     * @return Product 是否已赋值
                     * 
                     */
                    bool ProductHasBeenSet() const;

                    /**
                     * 获取<p>日志分类</p>
                     * @return LogCategory <p>日志分类</p>
                     * 
                     */
                    std::string GetLogCategory() const;

                    /**
                     * 设置<p>日志分类</p>
                     * @param _logCategory <p>日志分类</p>
                     * 
                     */
                    void SetLogCategory(const std::string& _logCategory);

                    /**
                     * 判断参数 LogCategory 是否已赋值
                     * @return LogCategory 是否已赋值
                     * 
                     */
                    bool LogCategoryHasBeenSet() const;

                    /**
                     * 获取<p>分类级投递开关 0关闭 1开启</p>
                     * @return Switch <p>分类级投递开关 0关闭 1开启</p>
                     * 
                     */
                    int64_t GetSwitch() const;

                    /**
                     * 设置<p>分类级投递开关 0关闭 1开启</p>
                     * @param _switch <p>分类级投递开关 0关闭 1开启</p>
                     * 
                     */
                    void SetSwitch(const int64_t& _switch);

                    /**
                     * 判断参数 Switch 是否已赋值
                     * @return Switch 是否已赋值
                     * 
                     */
                    bool SwitchHasBeenSet() const;

                    /**
                     * 获取<p>分类级聚合投递状态，只读字段，写入时忽略。0未配置 1正常 2异常 4已关闭</p>
                     * @return DeliveryStatus <p>分类级聚合投递状态，只读字段，写入时忽略。0未配置 1正常 2异常 4已关闭</p>
                     * 
                     */
                    int64_t GetDeliveryStatus() const;

                    /**
                     * 设置<p>分类级聚合投递状态，只读字段，写入时忽略。0未配置 1正常 2异常 4已关闭</p>
                     * @param _deliveryStatus <p>分类级聚合投递状态，只读字段，写入时忽略。0未配置 1正常 2异常 4已关闭</p>
                     * 
                     */
                    void SetDeliveryStatus(const int64_t& _deliveryStatus);

                    /**
                     * 判断参数 DeliveryStatus 是否已赋值
                     * @return DeliveryStatus 是否已赋值
                     * 
                     */
                    bool DeliveryStatusHasBeenSet() const;

                    /**
                     * 获取<p>该分类下的全部投递规则组。请求即完整集合：库里存在而本次未提交的规则组会被删除</p>
                     * @return RuleGroups <p>该分类下的全部投递规则组。请求即完整集合：库里存在而本次未提交的规则组会被删除</p>
                     * 
                     */
                    std::vector<LogAnalysisDeliveryRuleGroup> GetRuleGroups() const;

                    /**
                     * 设置<p>该分类下的全部投递规则组。请求即完整集合：库里存在而本次未提交的规则组会被删除</p>
                     * @param _ruleGroups <p>该分类下的全部投递规则组。请求即完整集合：库里存在而本次未提交的规则组会被删除</p>
                     * 
                     */
                    void SetRuleGroups(const std::vector<LogAnalysisDeliveryRuleGroup>& _ruleGroups);

                    /**
                     * 判断参数 RuleGroups 是否已赋值
                     * @return RuleGroups 是否已赋值
                     * 
                     */
                    bool RuleGroupsHasBeenSet() const;

                private:

                    /**
                     * <p>产品名称</p>
                     */
                    std::string m_product;
                    bool m_productHasBeenSet;

                    /**
                     * <p>日志分类</p>
                     */
                    std::string m_logCategory;
                    bool m_logCategoryHasBeenSet;

                    /**
                     * <p>分类级投递开关 0关闭 1开启</p>
                     */
                    int64_t m_switch;
                    bool m_switchHasBeenSet;

                    /**
                     * <p>分类级聚合投递状态，只读字段，写入时忽略。0未配置 1正常 2异常 4已关闭</p>
                     */
                    int64_t m_deliveryStatus;
                    bool m_deliveryStatusHasBeenSet;

                    /**
                     * <p>该分类下的全部投递规则组。请求即完整集合：库里存在而本次未提交的规则组会被删除</p>
                     */
                    std::vector<LogAnalysisDeliveryRuleGroup> m_ruleGroups;
                    bool m_ruleGroupsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYCATEGORY_H_

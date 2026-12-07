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

#ifndef TENCENTCLOUD_CWP_V20180228_MODEL_CHECKBASHRULEPARAMSREQUEST_H_
#define TENCENTCLOUD_CWP_V20180228_MODEL_CHECKBASHRULEPARAMSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cwp
    {
        namespace V20180228
        {
            namespace Model
            {
                /**
                * CheckBashRuleParams请求参数结构体
                */
                class CheckBashRuleParamsRequest : public AbstractModel
                {
                public:
                    CheckBashRuleParamsRequest();
                    ~CheckBashRuleParamsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>校验内容 Name或Rule ，两个都要校验时逗号分割</p>
                     * @return CheckField <p>校验内容 Name或Rule ，两个都要校验时逗号分割</p>
                     * 
                     */
                    std::string GetCheckField() const;

                    /**
                     * 设置<p>校验内容 Name或Rule ，两个都要校验时逗号分割</p>
                     * @param _checkField <p>校验内容 Name或Rule ，两个都要校验时逗号分割</p>
                     * 
                     */
                    void SetCheckField(const std::string& _checkField);

                    /**
                     * 判断参数 CheckField 是否已赋值
                     * @return CheckField 是否已赋值
                     * 
                     */
                    bool CheckFieldHasBeenSet() const;

                    /**
                     * 获取<p>在事件列表中新增白名时需要提交事件ID</p>
                     * @return EventId <p>在事件列表中新增白名时需要提交事件ID</p>
                     * 
                     */
                    uint64_t GetEventId() const;

                    /**
                     * 设置<p>在事件列表中新增白名时需要提交事件ID</p>
                     * @param _eventId <p>在事件列表中新增白名时需要提交事件ID</p>
                     * 
                     */
                    void SetEventId(const uint64_t& _eventId);

                    /**
                     * 判断参数 EventId 是否已赋值
                     * @return EventId 是否已赋值
                     * 
                     */
                    bool EventIdHasBeenSet() const;

                    /**
                     * 获取<p>填入的规则名称</p>
                     * @return Name <p>填入的规则名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>填入的规则名称</p>
                     * @param _name <p>填入的规则名称</p>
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
                     * 获取<p>用户填入的正则表达式：&quot;正则表达式&quot; 需与 &quot;提交EventId对应的命令内容&quot; 相匹配</p>
                     * @return Rule <p>用户填入的正则表达式：&quot;正则表达式&quot; 需与 &quot;提交EventId对应的命令内容&quot; 相匹配</p>
                     * 
                     */
                    std::string GetRule() const;

                    /**
                     * 设置<p>用户填入的正则表达式：&quot;正则表达式&quot; 需与 &quot;提交EventId对应的命令内容&quot; 相匹配</p>
                     * @param _rule <p>用户填入的正则表达式：&quot;正则表达式&quot; 需与 &quot;提交EventId对应的命令内容&quot; 相匹配</p>
                     * 
                     */
                    void SetRule(const std::string& _rule);

                    /**
                     * 判断参数 Rule 是否已赋值
                     * @return Rule 是否已赋值
                     * 
                     */
                    bool RuleHasBeenSet() const;

                    /**
                     * 获取<p>编辑时传的规则id</p>
                     * @return Id <p>编辑时传的规则id</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>编辑时传的规则id</p>
                     * @param _id <p>编辑时传的规则id</p>
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                private:

                    /**
                     * <p>校验内容 Name或Rule ，两个都要校验时逗号分割</p>
                     */
                    std::string m_checkField;
                    bool m_checkFieldHasBeenSet;

                    /**
                     * <p>在事件列表中新增白名时需要提交事件ID</p>
                     */
                    uint64_t m_eventId;
                    bool m_eventIdHasBeenSet;

                    /**
                     * <p>填入的规则名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>用户填入的正则表达式：&quot;正则表达式&quot; 需与 &quot;提交EventId对应的命令内容&quot; 相匹配</p>
                     */
                    std::string m_rule;
                    bool m_ruleHasBeenSet;

                    /**
                     * <p>编辑时传的规则id</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CWP_V20180228_MODEL_CHECKBASHRULEPARAMSREQUEST_H_

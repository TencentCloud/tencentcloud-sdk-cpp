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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_ROCKETMQGROUPCONFIG_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_ROCKETMQGROUPCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tdmq/v20200217/model/Tag.h>


namespace TencentCloud
{
    namespace Tdmq
    {
        namespace V20200217
        {
            namespace Model
            {
                /**
                * RocketMQ消费组配置信息
                */
                class RocketMQGroupConfig : public AbstractModel
                {
                public:
                    RocketMQGroupConfig();
                    ~RocketMQGroupConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>命名空间</p>
                     * @return Namespace <p>命名空间</p>
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>命名空间</p>
                     * @param _namespace <p>命名空间</p>
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>消费组名称</p>
                     * @return GroupName <p>消费组名称</p>
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置<p>消费组名称</p>
                     * @param _groupName <p>消费组名称</p>
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取<p>是否开启广播消费</p>
                     * @return ConsumeBroadcastEnable <p>是否开启广播消费</p>
                     * 
                     */
                    bool GetConsumeBroadcastEnable() const;

                    /**
                     * 设置<p>是否开启广播消费</p>
                     * @param _consumeBroadcastEnable <p>是否开启广播消费</p>
                     * 
                     */
                    void SetConsumeBroadcastEnable(const bool& _consumeBroadcastEnable);

                    /**
                     * 判断参数 ConsumeBroadcastEnable 是否已赋值
                     * @return ConsumeBroadcastEnable 是否已赋值
                     * 
                     */
                    bool ConsumeBroadcastEnableHasBeenSet() const;

                    /**
                     * 获取<p>是否开启消费</p>
                     * @return ConsumeEnable <p>是否开启消费</p>
                     * 
                     */
                    bool GetConsumeEnable() const;

                    /**
                     * 设置<p>是否开启消费</p>
                     * @param _consumeEnable <p>是否开启消费</p>
                     * 
                     */
                    void SetConsumeEnable(const bool& _consumeEnable);

                    /**
                     * 判断参数 ConsumeEnable 是否已赋值
                     * @return ConsumeEnable 是否已赋值
                     * 
                     */
                    bool ConsumeEnableHasBeenSet() const;

                    /**
                     * 获取<p>备注信息</p>
                     * @return Remark <p>备注信息</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>备注信息</p>
                     * @param _remark <p>备注信息</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>协议类型，支持以下枚举值<br>TCP;<br>HTTP;</p>
                     * @return ConsumerGroupType <p>协议类型，支持以下枚举值<br>TCP;<br>HTTP;</p>
                     * 
                     */
                    std::string GetConsumerGroupType() const;

                    /**
                     * 设置<p>协议类型，支持以下枚举值<br>TCP;<br>HTTP;</p>
                     * @param _consumerGroupType <p>协议类型，支持以下枚举值<br>TCP;<br>HTTP;</p>
                     * 
                     */
                    void SetConsumerGroupType(const std::string& _consumerGroupType);

                    /**
                     * 判断参数 ConsumerGroupType 是否已赋值
                     * @return ConsumerGroupType 是否已赋值
                     * 
                     */
                    bool ConsumerGroupTypeHasBeenSet() const;

                    /**
                     * 获取<p>绑定的标签列表</p>
                     * @return TagList <p>绑定的标签列表</p>
                     * 
                     */
                    std::vector<Tag> GetTagList() const;

                    /**
                     * 设置<p>绑定的标签列表</p>
                     * @param _tagList <p>绑定的标签列表</p>
                     * 
                     */
                    void SetTagList(const std::vector<Tag>& _tagList);

                    /**
                     * 判断参数 TagList 是否已赋值
                     * @return TagList 是否已赋值
                     * 
                     */
                    bool TagListHasBeenSet() const;

                private:

                    /**
                     * <p>命名空间</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>消费组名称</p>
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * <p>是否开启广播消费</p>
                     */
                    bool m_consumeBroadcastEnable;
                    bool m_consumeBroadcastEnableHasBeenSet;

                    /**
                     * <p>是否开启消费</p>
                     */
                    bool m_consumeEnable;
                    bool m_consumeEnableHasBeenSet;

                    /**
                     * <p>备注信息</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>协议类型，支持以下枚举值<br>TCP;<br>HTTP;</p>
                     */
                    std::string m_consumerGroupType;
                    bool m_consumerGroupTypeHasBeenSet;

                    /**
                     * <p>绑定的标签列表</p>
                     */
                    std::vector<Tag> m_tagList;
                    bool m_tagListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_ROCKETMQGROUPCONFIG_H_

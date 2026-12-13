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

#ifndef TENCENTCLOUD_TDMQ_V20200217_MODEL_CREATEROCKETMQGROUPV2REQUEST_H_
#define TENCENTCLOUD_TDMQ_V20200217_MODEL_CREATEROCKETMQGROUPV2REQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * CreateRocketMQGroupV2请求参数结构体
                */
                class CreateRocketMQGroupV2Request : public AbstractModel
                {
                public:
                    CreateRocketMQGroupV2Request();
                    ~CreateRocketMQGroupV2Request() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>消费组名称</p>
                     * @return GroupId <p>消费组名称</p>
                     * 
                     */
                    std::string GetGroupId() const;

                    /**
                     * 设置<p>消费组名称</p>
                     * @param _groupId <p>消费组名称</p>
                     * 
                     */
                    void SetGroupId(const std::string& _groupId);

                    /**
                     * 判断参数 GroupId 是否已赋值
                     * @return GroupId 是否已赋值
                     * 
                     */
                    bool GroupIdHasBeenSet() const;

                    /**
                     * 获取<p>消费组所在的命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     * @return Namespace <p>消费组所在的命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>消费组所在的命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     * @param _namespace <p>消费组所在的命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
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
                     * 获取<p>是否开启消费</p>
                     * @return ReadEnable <p>是否开启消费</p>
                     * 
                     */
                    bool GetReadEnable() const;

                    /**
                     * 设置<p>是否开启消费</p>
                     * @param _readEnable <p>是否开启消费</p>
                     * 
                     */
                    void SetReadEnable(const bool& _readEnable);

                    /**
                     * 判断参数 ReadEnable 是否已赋值
                     * @return ReadEnable 是否已赋值
                     * 
                     */
                    bool ReadEnableHasBeenSet() const;

                    /**
                     * 获取<p>是否开启广播消费</p>
                     * @return BroadcastEnable <p>是否开启广播消费</p>
                     * 
                     */
                    bool GetBroadcastEnable() const;

                    /**
                     * 设置<p>是否开启广播消费</p>
                     * @param _broadcastEnable <p>是否开启广播消费</p>
                     * 
                     */
                    void SetBroadcastEnable(const bool& _broadcastEnable);

                    /**
                     * 判断参数 BroadcastEnable 是否已赋值
                     * @return BroadcastEnable 是否已赋值
                     * 
                     */
                    bool BroadcastEnableHasBeenSet() const;

                    /**
                     * 获取<p>集群ID</p>
                     * @return ClusterId <p>集群ID</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>集群ID</p>
                     * @param _clusterId <p>集群ID</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>备注</p>
                     * @return Remark <p>备注</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>备注</p>
                     * @param _remark <p>备注</p>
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
                     * 获取<p>Group类型（TCP/HTTP）</p>
                     * @return GroupType <p>Group类型（TCP/HTTP）</p>
                     * 
                     */
                    std::string GetGroupType() const;

                    /**
                     * 设置<p>Group类型（TCP/HTTP）</p>
                     * @param _groupType <p>Group类型（TCP/HTTP）</p>
                     * 
                     */
                    void SetGroupType(const std::string& _groupType);

                    /**
                     * 判断参数 GroupType 是否已赋值
                     * @return GroupType 是否已赋值
                     * 
                     */
                    bool GroupTypeHasBeenSet() const;

                    /**
                     * 获取<p>Group最大重试次数</p>
                     * @return RetryMaxTimes <p>Group最大重试次数</p>
                     * 
                     */
                    uint64_t GetRetryMaxTimes() const;

                    /**
                     * 设置<p>Group最大重试次数</p>
                     * @param _retryMaxTimes <p>Group最大重试次数</p>
                     * 
                     */
                    void SetRetryMaxTimes(const uint64_t& _retryMaxTimes);

                    /**
                     * 判断参数 RetryMaxTimes 是否已赋值
                     * @return RetryMaxTimes 是否已赋值
                     * 
                     */
                    bool RetryMaxTimesHasBeenSet() const;

                    /**
                     * 获取<p>标签列表</p>
                     * @return TagList <p>标签列表</p>
                     * 
                     */
                    std::vector<Tag> GetTagList() const;

                    /**
                     * 设置<p>标签列表</p>
                     * @param _tagList <p>标签列表</p>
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
                     * <p>消费组名称</p>
                     */
                    std::string m_groupId;
                    bool m_groupIdHasBeenSet;

                    /**
                     * <p>消费组所在的命名空间，4.x 通用集群命名空间固定为: tdmq_default</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>是否开启消费</p>
                     */
                    bool m_readEnable;
                    bool m_readEnableHasBeenSet;

                    /**
                     * <p>是否开启广播消费</p>
                     */
                    bool m_broadcastEnable;
                    bool m_broadcastEnableHasBeenSet;

                    /**
                     * <p>集群ID</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>备注</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>Group类型（TCP/HTTP）</p>
                     */
                    std::string m_groupType;
                    bool m_groupTypeHasBeenSet;

                    /**
                     * <p>Group最大重试次数</p>
                     */
                    uint64_t m_retryMaxTimes;
                    bool m_retryMaxTimesHasBeenSet;

                    /**
                     * <p>标签列表</p>
                     */
                    std::vector<Tag> m_tagList;
                    bool m_tagListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TDMQ_V20200217_MODEL_CREATEROCKETMQGROUPV2REQUEST_H_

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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONLISTREQUEST_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Workbuddyenterprise
    {
        namespace V20260709
        {
            namespace Model
            {
                /**
                * DescribeAgentMemoryEvolutionList请求参数结构体
                */
                class DescribeAgentMemoryEvolutionListRequest : public AbstractModel
                {
                public:
                    DescribeAgentMemoryEvolutionListRequest();
                    ~DescribeAgentMemoryEvolutionListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取Agent 业务 ID
                     * @return AgentId Agent 业务 ID
                     * 
                     */
                    std::string GetAgentId() const;

                    /**
                     * 设置Agent 业务 ID
                     * @param _agentId Agent 业务 ID
                     * 
                     */
                    void SetAgentId(const std::string& _agentId);

                    /**
                     * 判断参数 AgentId 是否已赋值
                     * @return AgentId 是否已赋值
                     * 
                     */
                    bool AgentIdHasBeenSet() const;

                    /**
                     * 获取Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * @return VersionId Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * @param _versionId Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     * 
                     */
                    void SetVersionId(const std::string& _versionId);

                    /**
                     * 判断参数 VersionId 是否已赋值
                     * @return VersionId 是否已赋值
                     * 
                     */
                    bool VersionIdHasBeenSet() const;

                    /**
                     * 获取按整体状态过滤：GENERATING / PENDING_REVIEW / SUBMITTING / SUCCEEDED / REJECTED / FAILED / EXPIRED；不传不过滤
                     * @return Status 按整体状态过滤：GENERATING / PENDING_REVIEW / SUBMITTING / SUCCEEDED / REJECTED / FAILED / EXPIRED；不传不过滤
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置按整体状态过滤：GENERATING / PENDING_REVIEW / SUBMITTING / SUCCEEDED / REJECTED / FAILED / EXPIRED；不传不过滤
                     * @param _status 按整体状态过滤：GENERATING / PENDING_REVIEW / SUBMITTING / SUCCEEDED / REJECTED / FAILED / EXPIRED；不传不过滤
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取偏移量，从 0 开始，缺省 0
                     * @return Offset 偏移量，从 0 开始，缺省 0
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置偏移量，从 0 开始，缺省 0
                     * @param _offset 偏移量，从 0 开始，缺省 0
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取返回数量，缺省 20，最大 100
                     * @return Limit 返回数量，缺省 20，最大 100
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置返回数量，缺省 20，最大 100
                     * @param _limit 返回数量，缺省 20，最大 100
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                private:

                    /**
                     * Agent 业务 ID
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * 按整体状态过滤：GENERATING / PENDING_REVIEW / SUBMITTING / SUCCEEDED / REJECTED / FAILED / EXPIRED；不传不过滤
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * 偏移量，从 0 开始，缺省 0
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * 返回数量，缺省 20，最大 100
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_DESCRIBEAGENTMEMORYEVOLUTIONLISTREQUEST_H_

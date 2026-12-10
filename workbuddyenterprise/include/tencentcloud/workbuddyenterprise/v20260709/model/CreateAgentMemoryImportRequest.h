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

#ifndef TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYIMPORTREQUEST_H_
#define TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYIMPORTREQUEST_H_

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
                * CreateAgentMemoryImport请求参数结构体
                */
                class CreateAgentMemoryImportRequest : public AbstractModel
                {
                public:
                    CreateAgentMemoryImportRequest();
                    ~CreateAgentMemoryImportRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Agent 业务 ID</p>
                     * @return AgentId <p>Agent 业务 ID</p>
                     * 
                     */
                    std::string GetAgentId() const;

                    /**
                     * 设置<p>Agent 业务 ID</p>
                     * @param _agentId <p>Agent 业务 ID</p>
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
                     * 获取<p>Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离</p>
                     * @return VersionId <p>Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离</p>
                     * 
                     */
                    std::string GetVersionId() const;

                    /**
                     * 设置<p>Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离</p>
                     * @param _versionId <p>Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离</p>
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
                     * 获取<p>记忆作用域：AGENT / USER</p>
                     * @return Scope <p>记忆作用域：AGENT / USER</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 设置<p>记忆作用域：AGENT / USER</p>
                     * @param _scope <p>记忆作用域：AGENT / USER</p>
                     * 
                     */
                    void SetScope(const std::string& _scope);

                    /**
                     * 判断参数 Scope 是否已赋值
                     * @return Scope 是否已赋值
                     * 
                     */
                    bool ScopeHasBeenSet() const;

                    /**
                     * 获取<p>纯文本或 Markdown，最多 100000 个 Unicode 字符（按码点计），切分后最多 50 段。文件导入由前端读取 txt / md 内容后放入此字段</p>
                     * @return Content <p>纯文本或 Markdown，最多 100000 个 Unicode 字符（按码点计），切分后最多 50 段。文件导入由前端读取 txt / md 内容后放入此字段</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>纯文本或 Markdown，最多 100000 个 Unicode 字符（按码点计），切分后最多 50 段。文件导入由前端读取 txt / md 内容后放入此字段</p>
                     * @param _content <p>纯文本或 Markdown，最多 100000 个 Unicode 字符（按码点计），切分后最多 50 段。文件导入由前端读取 txt / md 内容后放入此字段</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>防重复点击令牌，最长 64 个字符。相同令牌返回首次导入的结果。可空</p>
                     * @return ClientToken <p>防重复点击令牌，最长 64 个字符。相同令牌返回首次导入的结果。可空</p>
                     * 
                     */
                    std::string GetClientToken() const;

                    /**
                     * 设置<p>防重复点击令牌，最长 64 个字符。相同令牌返回首次导入的结果。可空</p>
                     * @param _clientToken <p>防重复点击令牌，最长 64 个字符。相同令牌返回首次导入的结果。可空</p>
                     * 
                     */
                    void SetClientToken(const std::string& _clientToken);

                    /**
                     * 判断参数 ClientToken 是否已赋值
                     * @return ClientToken 是否已赋值
                     * 
                     */
                    bool ClientTokenHasBeenSet() const;

                private:

                    /**
                     * <p>Agent 业务 ID</p>
                     */
                    std::string m_agentId;
                    bool m_agentIdHasBeenSet;

                    /**
                     * <p>Agent 版本 ID（十进制字符串，与 DescribeAgentVersionList 返回的一致）。必须属于该 Agent；记忆按版本隔离</p>
                     */
                    std::string m_versionId;
                    bool m_versionIdHasBeenSet;

                    /**
                     * <p>记忆作用域：AGENT / USER</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>纯文本或 Markdown，最多 100000 个 Unicode 字符（按码点计），切分后最多 50 段。文件导入由前端读取 txt / md 内容后放入此字段</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>防重复点击令牌，最长 64 个字符。相同令牌返回首次导入的结果。可空</p>
                     */
                    std::string m_clientToken;
                    bool m_clientTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WORKBUDDYENTERPRISE_V20260709_MODEL_CREATEAGENTMEMORYIMPORTREQUEST_H_

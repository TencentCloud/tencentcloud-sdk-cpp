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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListTags请求参数结构体
                */
                class ListTagsRequest : public AbstractModel
                {
                public:
                    ListTagsRequest();
                    ~ListTagsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间ID（必填）</p>
                     * @return WorkspaceId <p>工作空间ID（必填）</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID（必填）</p>
                     * @param _workspaceId <p>工作空间ID（必填）</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>标签ID列表（可选，精确过滤，多个ID用数组传入）<br>来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]</p>
                     * @return TagIds <p>标签ID列表（可选，精确过滤，多个ID用数组传入）<br>来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]</p>
                     * 
                     */
                    std::vector<std::string> GetTagIds() const;

                    /**
                     * 设置<p>标签ID列表（可选，精确过滤，多个ID用数组传入）<br>来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]</p>
                     * @param _tagIds <p>标签ID列表（可选，精确过滤，多个ID用数组传入）<br>来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]</p>
                     * 
                     */
                    void SetTagIds(const std::vector<std::string>& _tagIds);

                    /**
                     * 判断参数 TagIds 是否已赋值
                     * @return TagIds 是否已赋值
                     * 
                     */
                    bool TagIdsHasBeenSet() const;

                    /**
                     * 获取<p>标签名称列表（可选，精确查询，多个名称用数组传入；KeyWord 优先级更高）</p>
                     * @return TagNames <p>标签名称列表（可选，精确查询，多个名称用数组传入；KeyWord 优先级更高）</p>
                     * 
                     */
                    std::vector<std::string> GetTagNames() const;

                    /**
                     * 设置<p>标签名称列表（可选，精确查询，多个名称用数组传入；KeyWord 优先级更高）</p>
                     * @param _tagNames <p>标签名称列表（可选，精确查询，多个名称用数组传入；KeyWord 优先级更高）</p>
                     * 
                     */
                    void SetTagNames(const std::vector<std::string>& _tagNames);

                    /**
                     * 判断参数 TagNames 是否已赋值
                     * @return TagNames 是否已赋值
                     * 
                     */
                    bool TagNamesHasBeenSet() const;

                    /**
                     * 获取<p>管控状态过滤（可选，不传则不过滤）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * @return Control <p>管控状态过滤（可选，不传则不过滤）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * 
                     */
                    int64_t GetControl() const;

                    /**
                     * 设置<p>管控状态过滤（可选，不传则不过滤）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * @param _control <p>管控状态过滤（可选，不传则不过滤）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     * 
                     */
                    void SetControl(const int64_t& _control);

                    /**
                     * 判断参数 Control 是否已赋值
                     * @return Control 是否已赋值
                     * 
                     */
                    bool ControlHasBeenSet() const;

                    /**
                     * 获取<p>标签类型列表（可选，多选，不传默认查询类型1和2）</p><p>枚举值：</p><ul><li>1：GOVERNANCE_LABEL：治理标签</li><li>2：CUSTOM_LABEL：自定义标签</li><li>3：PROPERTY_LABEL：属性标签</li><li>4：DESENSITIZATION_LABEL：脱敏标签</li></ul>
                     * @return Types <p>标签类型列表（可选，多选，不传默认查询类型1和2）</p><p>枚举值：</p><ul><li>1：GOVERNANCE_LABEL：治理标签</li><li>2：CUSTOM_LABEL：自定义标签</li><li>3：PROPERTY_LABEL：属性标签</li><li>4：DESENSITIZATION_LABEL：脱敏标签</li></ul>
                     * 
                     */
                    std::vector<int64_t> GetTypes() const;

                    /**
                     * 设置<p>标签类型列表（可选，多选，不传默认查询类型1和2）</p><p>枚举值：</p><ul><li>1：GOVERNANCE_LABEL：治理标签</li><li>2：CUSTOM_LABEL：自定义标签</li><li>3：PROPERTY_LABEL：属性标签</li><li>4：DESENSITIZATION_LABEL：脱敏标签</li></ul>
                     * @param _types <p>标签类型列表（可选，多选，不传默认查询类型1和2）</p><p>枚举值：</p><ul><li>1：GOVERNANCE_LABEL：治理标签</li><li>2：CUSTOM_LABEL：自定义标签</li><li>3：PROPERTY_LABEL：属性标签</li><li>4：DESENSITIZATION_LABEL：脱敏标签</li></ul>
                     * 
                     */
                    void SetTypes(const std::vector<int64_t>& _types);

                    /**
                     * 判断参数 Types 是否已赋值
                     * @return Types 是否已赋值
                     * 
                     */
                    bool TypesHasBeenSet() const;

                    /**
                     * 获取<p>已废弃，请使用Keyword。关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * @return KeyWord <p>已废弃，请使用Keyword。关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * 
                     */
                    std::string GetKeyWord() const;

                    /**
                     * 设置<p>已废弃，请使用Keyword。关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * @param _keyWord <p>已废弃，请使用Keyword。关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * 
                     */
                    void SetKeyWord(const std::string& _keyWord);

                    /**
                     * 判断参数 KeyWord 是否已赋值
                     * @return KeyWord 是否已赋值
                     * 
                     */
                    bool KeyWordHasBeenSet() const;

                    /**
                     * 获取<p>排序方式列表（可选），不传默认按 ID 降序；每项格式为 "字段名 方向"</p><p>支持字段：</p><ul><li>CreateTime：创建时间</li><li>Id：标签ID</li></ul><p>支持方向：asc（升序）、desc（降序），不区分大小写</p><p>⚠️ 字段名或方向非法时返回参数错误</p>
                     * @return OrderBy <p>排序方式列表（可选），不传默认按 ID 降序；每项格式为 "字段名 方向"</p><p>支持字段：</p><ul><li>CreateTime：创建时间</li><li>Id：标签ID</li></ul><p>支持方向：asc（升序）、desc（降序），不区分大小写</p><p>⚠️ 字段名或方向非法时返回参数错误</p>
                     * 
                     */
                    std::vector<std::string> GetOrderBy() const;

                    /**
                     * 设置<p>排序方式列表（可选），不传默认按 ID 降序；每项格式为 "字段名 方向"</p><p>支持字段：</p><ul><li>CreateTime：创建时间</li><li>Id：标签ID</li></ul><p>支持方向：asc（升序）、desc（降序），不区分大小写</p><p>⚠️ 字段名或方向非法时返回参数错误</p>
                     * @param _orderBy <p>排序方式列表（可选），不传默认按 ID 降序；每项格式为 "字段名 方向"</p><p>支持字段：</p><ul><li>CreateTime：创建时间</li><li>Id：标签ID</li></ul><p>支持方向：asc（升序）、desc（降序），不区分大小写</p><p>⚠️ 字段名或方向非法时返回参数错误</p>
                     * 
                     */
                    void SetOrderBy(const std::vector<std::string>& _orderBy);

                    /**
                     * 判断参数 OrderBy 是否已赋值
                     * @return OrderBy 是否已赋值
                     * 
                     */
                    bool OrderByHasBeenSet() const;

                    /**
                     * 获取<p>来源类型筛选（可选，不传不过滤）</p><p>枚举值：</p><ul><li>1：系统标签（由系统初始化注入）</li><li>2：自定义标签（用户创建）</li></ul>
                     * @return SourceTypes <p>来源类型筛选（可选，不传不过滤）</p><p>枚举值：</p><ul><li>1：系统标签（由系统初始化注入）</li><li>2：自定义标签（用户创建）</li></ul>
                     * 
                     */
                    std::vector<int64_t> GetSourceTypes() const;

                    /**
                     * 设置<p>来源类型筛选（可选，不传不过滤）</p><p>枚举值：</p><ul><li>1：系统标签（由系统初始化注入）</li><li>2：自定义标签（用户创建）</li></ul>
                     * @param _sourceTypes <p>来源类型筛选（可选，不传不过滤）</p><p>枚举值：</p><ul><li>1：系统标签（由系统初始化注入）</li><li>2：自定义标签（用户创建）</li></ul>
                     * 
                     */
                    void SetSourceTypes(const std::vector<int64_t>& _sourceTypes);

                    /**
                     * 判断参数 SourceTypes 是否已赋值
                     * @return SourceTypes 是否已赋值
                     * 
                     */
                    bool SourceTypesHasBeenSet() const;

                    /**
                     * 获取<p>安全规范筛选（可选，仅对 Type=4 脱敏标签有效，不传不过滤，大小写敏感）</p><p>枚举值：</p><ul><li>PII：个人身份信息</li><li>GDPR：欧盟通用数据保护条例</li><li>HIPAA：美国健康保险可携性和责任法案</li><li>PCI-DSS：支付卡行业数据安全标准</li><li>CCPA：加州消费者隐私法案</li><li>PDPA：个人数据保护法</li></ul>
                     * @return SecurityTypes <p>安全规范筛选（可选，仅对 Type=4 脱敏标签有效，不传不过滤，大小写敏感）</p><p>枚举值：</p><ul><li>PII：个人身份信息</li><li>GDPR：欧盟通用数据保护条例</li><li>HIPAA：美国健康保险可携性和责任法案</li><li>PCI-DSS：支付卡行业数据安全标准</li><li>CCPA：加州消费者隐私法案</li><li>PDPA：个人数据保护法</li></ul>
                     * 
                     */
                    std::vector<std::string> GetSecurityTypes() const;

                    /**
                     * 设置<p>安全规范筛选（可选，仅对 Type=4 脱敏标签有效，不传不过滤，大小写敏感）</p><p>枚举值：</p><ul><li>PII：个人身份信息</li><li>GDPR：欧盟通用数据保护条例</li><li>HIPAA：美国健康保险可携性和责任法案</li><li>PCI-DSS：支付卡行业数据安全标准</li><li>CCPA：加州消费者隐私法案</li><li>PDPA：个人数据保护法</li></ul>
                     * @param _securityTypes <p>安全规范筛选（可选，仅对 Type=4 脱敏标签有效，不传不过滤，大小写敏感）</p><p>枚举值：</p><ul><li>PII：个人身份信息</li><li>GDPR：欧盟通用数据保护条例</li><li>HIPAA：美国健康保险可携性和责任法案</li><li>PCI-DSS：支付卡行业数据安全标准</li><li>CCPA：加州消费者隐私法案</li><li>PDPA：个人数据保护法</li></ul>
                     * 
                     */
                    void SetSecurityTypes(const std::vector<std::string>& _securityTypes);

                    /**
                     * 判断参数 SecurityTypes 是否已赋值
                     * @return SecurityTypes 是否已赋值
                     * 
                     */
                    bool SecurityTypesHasBeenSet() const;

                    /**
                     * 获取<p>策略关联状态筛选（可选，仅对 Type=4 脱敏标签有效）</p><p>枚举值：</p><ul><li>0：不过滤（默认）</li><li>1：已关联脱敏策略</li><li>2：未关联脱敏策略</li></ul>
                     * @return PolicyBindStatus <p>策略关联状态筛选（可选，仅对 Type=4 脱敏标签有效）</p><p>枚举值：</p><ul><li>0：不过滤（默认）</li><li>1：已关联脱敏策略</li><li>2：未关联脱敏策略</li></ul>
                     * 
                     */
                    int64_t GetPolicyBindStatus() const;

                    /**
                     * 设置<p>策略关联状态筛选（可选，仅对 Type=4 脱敏标签有效）</p><p>枚举值：</p><ul><li>0：不过滤（默认）</li><li>1：已关联脱敏策略</li><li>2：未关联脱敏策略</li></ul>
                     * @param _policyBindStatus <p>策略关联状态筛选（可选，仅对 Type=4 脱敏标签有效）</p><p>枚举值：</p><ul><li>0：不过滤（默认）</li><li>1：已关联脱敏策略</li><li>2：未关联脱敏策略</li></ul>
                     * 
                     */
                    void SetPolicyBindStatus(const int64_t& _policyBindStatus);

                    /**
                     * 判断参数 PolicyBindStatus 是否已赋值
                     * @return PolicyBindStatus 是否已赋值
                     * 
                     */
                    bool PolicyBindStatusHasBeenSet() const;

                    /**
                     * 获取<p>是否查询租户共享标签（可选）：true-跨工作空间共享标签，false-当前工作空间标签</p>
                     * @return Shared <p>是否查询租户共享标签（可选）：true-跨工作空间共享标签，false-当前工作空间标签</p>
                     * 
                     */
                    bool GetShared() const;

                    /**
                     * 设置<p>是否查询租户共享标签（可选）：true-跨工作空间共享标签，false-当前工作空间标签</p>
                     * @param _shared <p>是否查询租户共享标签（可选）：true-跨工作空间共享标签，false-当前工作空间标签</p>
                     * 
                     */
                    void SetShared(const bool& _shared);

                    /**
                     * 判断参数 Shared 是否已赋值
                     * @return Shared 是否已赋值
                     * 
                     */
                    bool SharedHasBeenSet() const;

                    /**
                     * 获取<p>页码（可选），从1开始，默认为1</p>
                     * @return PageNumber <p>页码（可选），从1开始，默认为1</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>页码（可选），从1开始，默认为1</p>
                     * @param _pageNumber <p>页码（可选），从1开始，默认为1</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>每页返回数量（可选），默认10，最小10，最大200</p>
                     * @return PageSize <p>每页返回数量（可选），默认10，最小10，最大200</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>每页返回数量（可选），默认10，最小10，最大200</p>
                     * @param _pageSize <p>每页返回数量（可选），默认10，最小10，最大200</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * @return Keyword <p>关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * @param _keyword <p>关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID（必填）</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>标签ID列表（可选，精确过滤，多个ID用数组传入）<br>来源：ListTags 返回的 Items[].TagId 或 CreateTags 返回的 TagIds[]</p>
                     */
                    std::vector<std::string> m_tagIds;
                    bool m_tagIdsHasBeenSet;

                    /**
                     * <p>标签名称列表（可选，精确查询，多个名称用数组传入；KeyWord 优先级更高）</p>
                     */
                    std::vector<std::string> m_tagNames;
                    bool m_tagNamesHasBeenSet;

                    /**
                     * <p>管控状态过滤（可选，不传则不过滤）</p><p>枚举值：</p><ul><li>1：UNCONTROLLED：未管控</li><li>2：SYSTEM_CONTROLLED：系统定义已管控</li><li>3：CUSTOMER_CONTROLLED：用户自定义已管控</li></ul>
                     */
                    int64_t m_control;
                    bool m_controlHasBeenSet;

                    /**
                     * <p>标签类型列表（可选，多选，不传默认查询类型1和2）</p><p>枚举值：</p><ul><li>1：GOVERNANCE_LABEL：治理标签</li><li>2：CUSTOM_LABEL：自定义标签</li><li>3：PROPERTY_LABEL：属性标签</li><li>4：DESENSITIZATION_LABEL：脱敏标签</li></ul>
                     */
                    std::vector<int64_t> m_types;
                    bool m_typesHasBeenSet;

                    /**
                     * <p>已废弃，请使用Keyword。关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     */
                    std::string m_keyWord;
                    bool m_keyWordHasBeenSet;

                    /**
                     * <p>排序方式列表（可选），不传默认按 ID 降序；每项格式为 "字段名 方向"</p><p>支持字段：</p><ul><li>CreateTime：创建时间</li><li>Id：标签ID</li></ul><p>支持方向：asc（升序）、desc（降序），不区分大小写</p><p>⚠️ 字段名或方向非法时返回参数错误</p>
                     */
                    std::vector<std::string> m_orderBy;
                    bool m_orderByHasBeenSet;

                    /**
                     * <p>来源类型筛选（可选，不传不过滤）</p><p>枚举值：</p><ul><li>1：系统标签（由系统初始化注入）</li><li>2：自定义标签（用户创建）</li></ul>
                     */
                    std::vector<int64_t> m_sourceTypes;
                    bool m_sourceTypesHasBeenSet;

                    /**
                     * <p>安全规范筛选（可选，仅对 Type=4 脱敏标签有效，不传不过滤，大小写敏感）</p><p>枚举值：</p><ul><li>PII：个人身份信息</li><li>GDPR：欧盟通用数据保护条例</li><li>HIPAA：美国健康保险可携性和责任法案</li><li>PCI-DSS：支付卡行业数据安全标准</li><li>CCPA：加州消费者隐私法案</li><li>PDPA：个人数据保护法</li></ul>
                     */
                    std::vector<std::string> m_securityTypes;
                    bool m_securityTypesHasBeenSet;

                    /**
                     * <p>策略关联状态筛选（可选，仅对 Type=4 脱敏标签有效）</p><p>枚举值：</p><ul><li>0：不过滤（默认）</li><li>1：已关联脱敏策略</li><li>2：未关联脱敏策略</li></ul>
                     */
                    int64_t m_policyBindStatus;
                    bool m_policyBindStatusHasBeenSet;

                    /**
                     * <p>是否查询租户共享标签（可选）：true-跨工作空间共享标签，false-当前工作空间标签</p>
                     */
                    bool m_shared;
                    bool m_sharedHasBeenSet;

                    /**
                     * <p>页码（可选），从1开始，默认为1</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>每页返回数量（可选），默认10，最小10，最大200</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>关键词（可选，模糊查询标签名称，优先级高于TagNames）</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTTAGSREQUEST_H_

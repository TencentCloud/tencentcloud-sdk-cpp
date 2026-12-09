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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYAIQUOTAREQUEST_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYAIQUOTAREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cngw/v20230418/model/AIGWQuotaSubItem.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * CreateCloudNativeAPIGatewayAIQuota请求参数结构体
                */
                class CreateCloudNativeAPIGatewayAIQuotaRequest : public AbstractModel
                {
                public:
                    CreateCloudNativeAPIGatewayAIQuotaRequest();
                    ~CreateCloudNativeAPIGatewayAIQuotaRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>网关实例 id</p>
                     * @return GatewayId <p>网关实例 id</p>
                     * 
                     */
                    std::string GetGatewayId() const;

                    /**
                     * 设置<p>网关实例 id</p>
                     * @param _gatewayId <p>网关实例 id</p>
                     * 
                     */
                    void SetGatewayId(const std::string& _gatewayId);

                    /**
                     * 判断参数 GatewayId 是否已赋值
                     * @return GatewayId 是否已赋值
                     * 
                     */
                    bool GatewayIdHasBeenSet() const;

                    /**
                     * 获取<p>资源类型</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ConsumerGroup： 消费者组 / 组织节点</li><li>ModelService： 模型服务</li></ul>
                     * @return ResourceType <p>资源类型</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ConsumerGroup： 消费者组 / 组织节点</li><li>ModelService： 模型服务</li></ul>
                     * 
                     */
                    std::string GetResourceType() const;

                    /**
                     * 设置<p>资源类型</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ConsumerGroup： 消费者组 / 组织节点</li><li>ModelService： 模型服务</li></ul>
                     * @param _resourceType <p>资源类型</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ConsumerGroup： 消费者组 / 组织节点</li><li>ModelService： 模型服务</li></ul>
                     * 
                     */
                    void SetResourceType(const std::string& _resourceType);

                    /**
                     * 判断参数 ResourceType 是否已赋值
                     * @return ResourceType 是否已赋值
                     * 
                     */
                    bool ResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>配额类型</p><p>枚举值：</p><ul><li>RequestCount： 请求数</li><li>TotalToken： token总数</li><li>Cost： 成本</li></ul>
                     * @return QuotaType <p>配额类型</p><p>枚举值：</p><ul><li>RequestCount： 请求数</li><li>TotalToken： token总数</li><li>Cost： 成本</li></ul>
                     * 
                     */
                    std::string GetQuotaType() const;

                    /**
                     * 设置<p>配额类型</p><p>枚举值：</p><ul><li>RequestCount： 请求数</li><li>TotalToken： token总数</li><li>Cost： 成本</li></ul>
                     * @param _quotaType <p>配额类型</p><p>枚举值：</p><ul><li>RequestCount： 请求数</li><li>TotalToken： token总数</li><li>Cost： 成本</li></ul>
                     * 
                     */
                    void SetQuotaType(const std::string& _quotaType);

                    /**
                     * 判断参数 QuotaType 是否已赋值
                     * @return QuotaType 是否已赋值
                     * 
                     */
                    bool QuotaTypeHasBeenSet() const;

                    /**
                     * 获取<p>配额周期</p><p>枚举值：</p><ul><li>Day： 天</li><li>Week： 周</li><li>Month： 月</li><li>Year： 年</li></ul>
                     * @return PeriodUnit <p>配额周期</p><p>枚举值：</p><ul><li>Day： 天</li><li>Week： 周</li><li>Month： 月</li><li>Year： 年</li></ul>
                     * 
                     */
                    std::string GetPeriodUnit() const;

                    /**
                     * 设置<p>配额周期</p><p>枚举值：</p><ul><li>Day： 天</li><li>Week： 周</li><li>Month： 月</li><li>Year： 年</li></ul>
                     * @param _periodUnit <p>配额周期</p><p>枚举值：</p><ul><li>Day： 天</li><li>Week： 周</li><li>Month： 月</li><li>Year： 年</li></ul>
                     * 
                     */
                    void SetPeriodUnit(const std::string& _periodUnit);

                    /**
                     * 判断参数 PeriodUnit 是否已赋值
                     * @return PeriodUnit 是否已赋值
                     * 
                     */
                    bool PeriodUnitHasBeenSet() const;

                    /**
                     * 获取<p>消费者 ID。ResourceType=ConsumerGroup 时填写组织节点 UUID。</p>
                     * @return ResourceId <p>消费者 ID。ResourceType=ConsumerGroup 时填写组织节点 UUID。</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>消费者 ID。ResourceType=ConsumerGroup 时填写组织节点 UUID。</p>
                     * @param _resourceId <p>消费者 ID。ResourceType=ConsumerGroup 时填写组织节点 UUID。</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>启动</p>
                     * @return Enabled <p>启动</p>
                     * 
                     */
                    bool GetEnabled() const;

                    /**
                     * 设置<p>启动</p>
                     * @param _enabled <p>启动</p>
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
                     * 获取<p>配额</p>
                     * @return QuotaLimit <p>配额</p>
                     * 
                     */
                    uint64_t GetQuotaLimit() const;

                    /**
                     * 设置<p>配额</p>
                     * @param _quotaLimit <p>配额</p>
                     * 
                     */
                    void SetQuotaLimit(const uint64_t& _quotaLimit);

                    /**
                     * 判断参数 QuotaLimit 是否已赋值
                     * @return QuotaLimit 是否已赋值
                     * 
                     */
                    bool QuotaLimitHasBeenSet() const;

                    /**
                     * 获取<p>配额超限行为</p><p>枚举值：</p><ul><li>Reject： 拒绝请求</li><li>AllowOverage： 允许超支</li></ul><p>Scope=Specified场景，强制为Reject</p>
                     * @return ExceedAction <p>配额超限行为</p><p>枚举值：</p><ul><li>Reject： 拒绝请求</li><li>AllowOverage： 允许超支</li></ul><p>Scope=Specified场景，强制为Reject</p>
                     * 
                     */
                    std::string GetExceedAction() const;

                    /**
                     * 设置<p>配额超限行为</p><p>枚举值：</p><ul><li>Reject： 拒绝请求</li><li>AllowOverage： 允许超支</li></ul><p>Scope=Specified场景，强制为Reject</p>
                     * @param _exceedAction <p>配额超限行为</p><p>枚举值：</p><ul><li>Reject： 拒绝请求</li><li>AllowOverage： 允许超支</li></ul><p>Scope=Specified场景，强制为Reject</p>
                     * 
                     */
                    void SetExceedAction(const std::string& _exceedAction);

                    /**
                     * 判断参数 ExceedAction 是否已赋值
                     * @return ExceedAction 是否已赋值
                     * 
                     */
                    bool ExceedActionHasBeenSet() const;

                    /**
                     * 获取<p>缓存是否计入</p>
                     * @return CacheHitStat <p>缓存是否计入</p>
                     * 
                     */
                    std::string GetCacheHitStat() const;

                    /**
                     * 设置<p>缓存是否计入</p>
                     * @param _cacheHitStat <p>缓存是否计入</p>
                     * 
                     */
                    void SetCacheHitStat(const std::string& _cacheHitStat);

                    /**
                     * 判断参数 CacheHitStat 是否已赋值
                     * @return CacheHitStat 是否已赋值
                     * 
                     */
                    bool CacheHitStatHasBeenSet() const;

                    /**
                     * 获取<p>Consumer粒度下某配额资源的子资源范围</p><p>枚举值：</p><ul><li>All： 某配额资源的全部子资源</li><li>Specified： 某配额资源的指定子资源</li></ul><p>Scope 切换时必传（All / Specified）；不传表示不切换</p>
                     * @return Scope <p>Consumer粒度下某配额资源的子资源范围</p><p>枚举值：</p><ul><li>All： 某配额资源的全部子资源</li><li>Specified： 某配额资源的指定子资源</li></ul><p>Scope 切换时必传（All / Specified）；不传表示不切换</p>
                     * 
                     */
                    std::string GetScope() const;

                    /**
                     * 设置<p>Consumer粒度下某配额资源的子资源范围</p><p>枚举值：</p><ul><li>All： 某配额资源的全部子资源</li><li>Specified： 某配额资源的指定子资源</li></ul><p>Scope 切换时必传（All / Specified）；不传表示不切换</p>
                     * @param _scope <p>Consumer粒度下某配额资源的子资源范围</p><p>枚举值：</p><ul><li>All： 某配额资源的全部子资源</li><li>Specified： 某配额资源的指定子资源</li></ul><p>Scope 切换时必传（All / Specified）；不传表示不切换</p>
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
                     * 获取<p>Consumer粒度下的配额资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li></ul><p>默认值：ModelService</p>
                     * @return SubResourceType <p>Consumer粒度下的配额资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li></ul><p>默认值：ModelService</p>
                     * 
                     */
                    std::string GetSubResourceType() const;

                    /**
                     * 设置<p>Consumer粒度下的配额资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li></ul><p>默认值：ModelService</p>
                     * @param _subResourceType <p>Consumer粒度下的配额资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li></ul><p>默认值：ModelService</p>
                     * 
                     */
                    void SetSubResourceType(const std::string& _subResourceType);

                    /**
                     * 判断参数 SubResourceType 是否已赋值
                     * @return SubResourceType 是否已赋值
                     * 
                     */
                    bool SubResourceTypeHasBeenSet() const;

                    /**
                     * 获取<p>Consumer粒度下的配额资源的子资源信息列表</p>
                     * @return SubResources <p>Consumer粒度下的配额资源的子资源信息列表</p>
                     * 
                     */
                    std::vector<AIGWQuotaSubItem> GetSubResources() const;

                    /**
                     * 设置<p>Consumer粒度下的配额资源的子资源信息列表</p>
                     * @param _subResources <p>Consumer粒度下的配额资源的子资源信息列表</p>
                     * 
                     */
                    void SetSubResources(const std::vector<AIGWQuotaSubItem>& _subResources);

                    /**
                     * 判断参数 SubResources 是否已赋值
                     * @return SubResources 是否已赋值
                     * 
                     */
                    bool SubResourcesHasBeenSet() const;

                    /**
                     * 获取<p>是否设置超量百分比，仅 Consumer 的 AllowOverage 场景可用；ConsumerGroup 必须为 false。</p>
                     * @return SetExceedPercentage <p>是否设置超量百分比，仅 Consumer 的 AllowOverage 场景可用；ConsumerGroup 必须为 false。</p>
                     * 
                     */
                    bool GetSetExceedPercentage() const;

                    /**
                     * 设置<p>是否设置超量百分比，仅 Consumer 的 AllowOverage 场景可用；ConsumerGroup 必须为 false。</p>
                     * @param _setExceedPercentage <p>是否设置超量百分比，仅 Consumer 的 AllowOverage 场景可用；ConsumerGroup 必须为 false。</p>
                     * 
                     */
                    void SetSetExceedPercentage(const bool& _setExceedPercentage);

                    /**
                     * 判断参数 SetExceedPercentage 是否已赋值
                     * @return SetExceedPercentage 是否已赋值
                     * 
                     */
                    bool SetExceedPercentageHasBeenSet() const;

                    /**
                     * 获取<p>超量百分比，仅 Consumer 开启 SetExceedPercentage 时设置，范围 1～100；ConsumerGroup 不支持超量百分比。</p>
                     * @return ExceedPercentage <p>超量百分比，仅 Consumer 开启 SetExceedPercentage 时设置，范围 1～100；ConsumerGroup 不支持超量百分比。</p>
                     * 
                     */
                    uint64_t GetExceedPercentage() const;

                    /**
                     * 设置<p>超量百分比，仅 Consumer 开启 SetExceedPercentage 时设置，范围 1～100；ConsumerGroup 不支持超量百分比。</p>
                     * @param _exceedPercentage <p>超量百分比，仅 Consumer 开启 SetExceedPercentage 时设置，范围 1～100；ConsumerGroup 不支持超量百分比。</p>
                     * 
                     */
                    void SetExceedPercentage(const uint64_t& _exceedPercentage);

                    /**
                     * 判断参数 ExceedPercentage 是否已赋值
                     * @return ExceedPercentage 是否已赋值
                     * 
                     */
                    bool ExceedPercentageHasBeenSet() const;

                    /**
                     * 获取<p>月度结转开关，默认 false。仅 PeriodUnit=Month 且 ResourceType=Consumer 且 SubResourceType=ModelService 且 Scope=All 时允许传 true。</p>
                     * @return QuotaCarryOverEnabled <p>月度结转开关，默认 false。仅 PeriodUnit=Month 且 ResourceType=Consumer 且 SubResourceType=ModelService 且 Scope=All 时允许传 true。</p>
                     * 
                     */
                    bool GetQuotaCarryOverEnabled() const;

                    /**
                     * 设置<p>月度结转开关，默认 false。仅 PeriodUnit=Month 且 ResourceType=Consumer 且 SubResourceType=ModelService 且 Scope=All 时允许传 true。</p>
                     * @param _quotaCarryOverEnabled <p>月度结转开关，默认 false。仅 PeriodUnit=Month 且 ResourceType=Consumer 且 SubResourceType=ModelService 且 Scope=All 时允许传 true。</p>
                     * 
                     */
                    void SetQuotaCarryOverEnabled(const bool& _quotaCarryOverEnabled);

                    /**
                     * 判断参数 QuotaCarryOverEnabled 是否已赋值
                     * @return QuotaCarryOverEnabled 是否已赋值
                     * 
                     */
                    bool QuotaCarryOverEnabledHasBeenSet() const;

                    /**
                     * 获取<p>月末结转额度上限，QuotaCarryOverEnabled=true 时必填，需 &gt;0 且 ≤ QuotaLimit；QuotaCarryOverEnabled=false 时忽略该字段</p>
                     * @return QuotaCarryOverLimit <p>月末结转额度上限，QuotaCarryOverEnabled=true 时必填，需 &gt;0 且 ≤ QuotaLimit；QuotaCarryOverEnabled=false 时忽略该字段</p>
                     * 
                     */
                    uint64_t GetQuotaCarryOverLimit() const;

                    /**
                     * 设置<p>月末结转额度上限，QuotaCarryOverEnabled=true 时必填，需 &gt;0 且 ≤ QuotaLimit；QuotaCarryOverEnabled=false 时忽略该字段</p>
                     * @param _quotaCarryOverLimit <p>月末结转额度上限，QuotaCarryOverEnabled=true 时必填，需 &gt;0 且 ≤ QuotaLimit；QuotaCarryOverEnabled=false 时忽略该字段</p>
                     * 
                     */
                    void SetQuotaCarryOverLimit(const uint64_t& _quotaCarryOverLimit);

                    /**
                     * 判断参数 QuotaCarryOverLimit 是否已赋值
                     * @return QuotaCarryOverLimit 是否已赋值
                     * 
                     */
                    bool QuotaCarryOverLimitHasBeenSet() const;

                    /**
                     * 获取<p>仅 ResourceType=User 时必填。Each 为每个用户配置独立额度，Specified 为一个指定用户配置独立额度。相同子资源类型、配额类型和周期下，启用的指定用户规则优先。</p>
                     * @return UserScope <p>仅 ResourceType=User 时必填。Each 为每个用户配置独立额度，Specified 为一个指定用户配置独立额度。相同子资源类型、配额类型和周期下，启用的指定用户规则优先。</p>
                     * 
                     */
                    std::string GetUserScope() const;

                    /**
                     * 设置<p>仅 ResourceType=User 时必填。Each 为每个用户配置独立额度，Specified 为一个指定用户配置独立额度。相同子资源类型、配额类型和周期下，启用的指定用户规则优先。</p>
                     * @param _userScope <p>仅 ResourceType=User 时必填。Each 为每个用户配置独立额度，Specified 为一个指定用户配置独立额度。相同子资源类型、配额类型和周期下，启用的指定用户规则优先。</p>
                     * 
                     */
                    void SetUserScope(const std::string& _userScope);

                    /**
                     * 判断参数 UserScope 是否已赋值
                     * @return UserScope 是否已赋值
                     * 
                     */
                    bool UserScopeHasBeenSet() const;

                    /**
                     * 获取<p>UserScope=Specified 时必填一个用户 ID。UserScope=Each 时省略或传空串。去除首尾 ASCII 空白后长度为 1～128 字节，区分大小写，仅支持英文字母、数字和字符 _、-、.、@。</p>
                     * @return UserId <p>UserScope=Specified 时必填一个用户 ID。UserScope=Each 时省略或传空串。去除首尾 ASCII 空白后长度为 1～128 字节，区分大小写，仅支持英文字母、数字和字符 _、-、.、@。</p>
                     * 
                     */
                    std::string GetUserId() const;

                    /**
                     * 设置<p>UserScope=Specified 时必填一个用户 ID。UserScope=Each 时省略或传空串。去除首尾 ASCII 空白后长度为 1～128 字节，区分大小写，仅支持英文字母、数字和字符 _、-、.、@。</p>
                     * @param _userId <p>UserScope=Specified 时必填一个用户 ID。UserScope=Each 时省略或传空串。去除首尾 ASCII 空白后长度为 1～128 字节，区分大小写，仅支持英文字母、数字和字符 _、-、.、@。</p>
                     * 
                     */
                    void SetUserId(const std::string& _userId);

                    /**
                     * 判断参数 UserId 是否已赋值
                     * @return UserId 是否已赋值
                     * 
                     */
                    bool UserIdHasBeenSet() const;

                private:

                    /**
                     * <p>网关实例 id</p>
                     */
                    std::string m_gatewayId;
                    bool m_gatewayIdHasBeenSet;

                    /**
                     * <p>资源类型</p><p>枚举值：</p><ul><li>Consumer： 消费者</li><li>ConsumerGroup： 消费者组 / 组织节点</li><li>ModelService： 模型服务</li></ul>
                     */
                    std::string m_resourceType;
                    bool m_resourceTypeHasBeenSet;

                    /**
                     * <p>配额类型</p><p>枚举值：</p><ul><li>RequestCount： 请求数</li><li>TotalToken： token总数</li><li>Cost： 成本</li></ul>
                     */
                    std::string m_quotaType;
                    bool m_quotaTypeHasBeenSet;

                    /**
                     * <p>配额周期</p><p>枚举值：</p><ul><li>Day： 天</li><li>Week： 周</li><li>Month： 月</li><li>Year： 年</li></ul>
                     */
                    std::string m_periodUnit;
                    bool m_periodUnitHasBeenSet;

                    /**
                     * <p>消费者 ID。ResourceType=ConsumerGroup 时填写组织节点 UUID。</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>启动</p>
                     */
                    bool m_enabled;
                    bool m_enabledHasBeenSet;

                    /**
                     * <p>配额</p>
                     */
                    uint64_t m_quotaLimit;
                    bool m_quotaLimitHasBeenSet;

                    /**
                     * <p>配额超限行为</p><p>枚举值：</p><ul><li>Reject： 拒绝请求</li><li>AllowOverage： 允许超支</li></ul><p>Scope=Specified场景，强制为Reject</p>
                     */
                    std::string m_exceedAction;
                    bool m_exceedActionHasBeenSet;

                    /**
                     * <p>缓存是否计入</p>
                     */
                    std::string m_cacheHitStat;
                    bool m_cacheHitStatHasBeenSet;

                    /**
                     * <p>Consumer粒度下某配额资源的子资源范围</p><p>枚举值：</p><ul><li>All： 某配额资源的全部子资源</li><li>Specified： 某配额资源的指定子资源</li></ul><p>Scope 切换时必传（All / Specified）；不传表示不切换</p>
                     */
                    std::string m_scope;
                    bool m_scopeHasBeenSet;

                    /**
                     * <p>Consumer粒度下的配额资源类型</p><p>枚举值：</p><ul><li>ModelService： 模型服务</li></ul><p>默认值：ModelService</p>
                     */
                    std::string m_subResourceType;
                    bool m_subResourceTypeHasBeenSet;

                    /**
                     * <p>Consumer粒度下的配额资源的子资源信息列表</p>
                     */
                    std::vector<AIGWQuotaSubItem> m_subResources;
                    bool m_subResourcesHasBeenSet;

                    /**
                     * <p>是否设置超量百分比，仅 Consumer 的 AllowOverage 场景可用；ConsumerGroup 必须为 false。</p>
                     */
                    bool m_setExceedPercentage;
                    bool m_setExceedPercentageHasBeenSet;

                    /**
                     * <p>超量百分比，仅 Consumer 开启 SetExceedPercentage 时设置，范围 1～100；ConsumerGroup 不支持超量百分比。</p>
                     */
                    uint64_t m_exceedPercentage;
                    bool m_exceedPercentageHasBeenSet;

                    /**
                     * <p>月度结转开关，默认 false。仅 PeriodUnit=Month 且 ResourceType=Consumer 且 SubResourceType=ModelService 且 Scope=All 时允许传 true。</p>
                     */
                    bool m_quotaCarryOverEnabled;
                    bool m_quotaCarryOverEnabledHasBeenSet;

                    /**
                     * <p>月末结转额度上限，QuotaCarryOverEnabled=true 时必填，需 &gt;0 且 ≤ QuotaLimit；QuotaCarryOverEnabled=false 时忽略该字段</p>
                     */
                    uint64_t m_quotaCarryOverLimit;
                    bool m_quotaCarryOverLimitHasBeenSet;

                    /**
                     * <p>仅 ResourceType=User 时必填。Each 为每个用户配置独立额度，Specified 为一个指定用户配置独立额度。相同子资源类型、配额类型和周期下，启用的指定用户规则优先。</p>
                     */
                    std::string m_userScope;
                    bool m_userScopeHasBeenSet;

                    /**
                     * <p>UserScope=Specified 时必填一个用户 ID。UserScope=Each 时省略或传空串。去除首尾 ASCII 空白后长度为 1～128 字节，区分大小写，仅支持英文字母、数字和字符 _、-、.、@。</p>
                     */
                    std::string m_userId;
                    bool m_userIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_CREATECLOUDNATIVEAPIGATEWAYAIQUOTAREQUEST_H_

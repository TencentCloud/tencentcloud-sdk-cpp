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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYEVENTSUBSCRIPTIONSREQUEST_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYEVENTSUBSCRIPTIONSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * ModifyEventSubscriptions请求参数结构体
                */
                class ModifyEventSubscriptionsRequest : public AbstractModel
                {
                public:
                    ModifyEventSubscriptionsRequest();
                    ~ModifyEventSubscriptionsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>Makers 站点 ID</p>
                     * @return ZoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>Makers 站点 ID</p>
                     * @param _zoneId <p>Makers 站点 ID</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>要修改的订阅 ID，即 CreateEventSubscriptions / DescribeEventSubscriptions 返回的 SubscriptionId</p>
                     * @return SubscriptionId <p>要修改的订阅 ID，即 CreateEventSubscriptions / DescribeEventSubscriptions 返回的 SubscriptionId</p>
                     * 
                     */
                    std::string GetSubscriptionId() const;

                    /**
                     * 设置<p>要修改的订阅 ID，即 CreateEventSubscriptions / DescribeEventSubscriptions 返回的 SubscriptionId</p>
                     * @param _subscriptionId <p>要修改的订阅 ID，即 CreateEventSubscriptions / DescribeEventSubscriptions 返回的 SubscriptionId</p>
                     * 
                     */
                    void SetSubscriptionId(const std::string& _subscriptionId);

                    /**
                     * 判断参数 SubscriptionId 是否已赋值
                     * @return SubscriptionId 是否已赋值
                     * 
                     */
                    bool SubscriptionIdHasBeenSet() const;

                    /**
                     * 获取<p>订阅的项目 ID 列表，单个 ID 长度 6~64。传入即整体替换，不传则保持不变</p>
                     * @return ProjectIds <p>订阅的项目 ID 列表，单个 ID 长度 6~64。传入即整体替换，不传则保持不变</p>
                     * 
                     */
                    std::vector<std::string> GetProjectIds() const;

                    /**
                     * 设置<p>订阅的项目 ID 列表，单个 ID 长度 6~64。传入即整体替换，不传则保持不变</p>
                     * @param _projectIds <p>订阅的项目 ID 列表，单个 ID 长度 6~64。传入即整体替换，不传则保持不变</p>
                     * 
                     */
                    void SetProjectIds(const std::vector<std::string>& _projectIds);

                    /**
                     * 判断参数 ProjectIds 是否已赋值
                     * @return ProjectIds 是否已赋值
                     * 
                     */
                    bool ProjectIdsHasBeenSet() const;

                    /**
                     * 获取<p>订阅的事件类型列表，传入时至少 1 个，整体替换；不传则保持不变。取值：deployment.created（部署创建）、deployment.building（部署构建中）、deployment.succeeded（部署成功）、deployment.failed（部署失败）、deployment.promoted（部署发布）、project.created（项目创建）、project.deleted（项目删除）、project.updated（项目更新）、domain.added（域名添加）、domain.verified（域名验证通过）、domain.ssl.issued（域名证书签发）</p>
                     * @return EventTypes <p>订阅的事件类型列表，传入时至少 1 个，整体替换；不传则保持不变。取值：deployment.created（部署创建）、deployment.building（部署构建中）、deployment.succeeded（部署成功）、deployment.failed（部署失败）、deployment.promoted（部署发布）、project.created（项目创建）、project.deleted（项目删除）、project.updated（项目更新）、domain.added（域名添加）、domain.verified（域名验证通过）、domain.ssl.issued（域名证书签发）</p>
                     * 
                     */
                    std::vector<std::string> GetEventTypes() const;

                    /**
                     * 设置<p>订阅的事件类型列表，传入时至少 1 个，整体替换；不传则保持不变。取值：deployment.created（部署创建）、deployment.building（部署构建中）、deployment.succeeded（部署成功）、deployment.failed（部署失败）、deployment.promoted（部署发布）、project.created（项目创建）、project.deleted（项目删除）、project.updated（项目更新）、domain.added（域名添加）、domain.verified（域名验证通过）、domain.ssl.issued（域名证书签发）</p>
                     * @param _eventTypes <p>订阅的事件类型列表，传入时至少 1 个，整体替换；不传则保持不变。取值：deployment.created（部署创建）、deployment.building（部署构建中）、deployment.succeeded（部署成功）、deployment.failed（部署失败）、deployment.promoted（部署发布）、project.created（项目创建）、project.deleted（项目删除）、project.updated（项目更新）、domain.added（域名添加）、domain.verified（域名验证通过）、domain.ssl.issued（域名证书签发）</p>
                     * 
                     */
                    void SetEventTypes(const std::vector<std::string>& _eventTypes);

                    /**
                     * 判断参数 EventTypes 是否已赋值
                     * @return EventTypes 是否已赋值
                     * 
                     */
                    bool EventTypesHasBeenSet() const;

                    /**
                     * 获取<p>Webhook 推送地址，最长 500 个字符；不传则保持不变</p>
                     * @return TargetUrl <p>Webhook 推送地址，最长 500 个字符；不传则保持不变</p>
                     * 
                     */
                    std::string GetTargetUrl() const;

                    /**
                     * 设置<p>Webhook 推送地址，最长 500 个字符；不传则保持不变</p>
                     * @param _targetUrl <p>Webhook 推送地址，最长 500 个字符；不传则保持不变</p>
                     * 
                     */
                    void SetTargetUrl(const std::string& _targetUrl);

                    /**
                     * 判断参数 TargetUrl 是否已赋值
                     * @return TargetUrl 是否已赋值
                     * 
                     */
                    bool TargetUrlHasBeenSet() const;

                    /**
                     * 获取<p>Webhook 鉴权 Token，长度 8~128；不传则保持不变</p>
                     * @return WebhookToken <p>Webhook 鉴权 Token，长度 8~128；不传则保持不变</p>
                     * 
                     */
                    std::string GetWebhookToken() const;

                    /**
                     * 设置<p>Webhook 鉴权 Token，长度 8~128；不传则保持不变</p>
                     * @param _webhookToken <p>Webhook 鉴权 Token，长度 8~128；不传则保持不变</p>
                     * 
                     */
                    void SetWebhookToken(const std::string& _webhookToken);

                    /**
                     * 判断参数 WebhookToken 是否已赋值
                     * @return WebhookToken 是否已赋值
                     * 
                     */
                    bool WebhookTokenHasBeenSet() const;

                    /**
                     * 获取<p>是否启用订阅；不传则保持不变</p>
                     * @return IsActive <p>是否启用订阅；不传则保持不变</p>
                     * 
                     */
                    bool GetIsActive() const;

                    /**
                     * 设置<p>是否启用订阅；不传则保持不变</p>
                     * @param _isActive <p>是否启用订阅；不传则保持不变</p>
                     * 
                     */
                    void SetIsActive(const bool& _isActive);

                    /**
                     * 判断参数 IsActive 是否已赋值
                     * @return IsActive 是否已赋值
                     * 
                     */
                    bool IsActiveHasBeenSet() const;

                private:

                    /**
                     * <p>Makers 站点 ID</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>要修改的订阅 ID，即 CreateEventSubscriptions / DescribeEventSubscriptions 返回的 SubscriptionId</p>
                     */
                    std::string m_subscriptionId;
                    bool m_subscriptionIdHasBeenSet;

                    /**
                     * <p>订阅的项目 ID 列表，单个 ID 长度 6~64。传入即整体替换，不传则保持不变</p>
                     */
                    std::vector<std::string> m_projectIds;
                    bool m_projectIdsHasBeenSet;

                    /**
                     * <p>订阅的事件类型列表，传入时至少 1 个，整体替换；不传则保持不变。取值：deployment.created（部署创建）、deployment.building（部署构建中）、deployment.succeeded（部署成功）、deployment.failed（部署失败）、deployment.promoted（部署发布）、project.created（项目创建）、project.deleted（项目删除）、project.updated（项目更新）、domain.added（域名添加）、domain.verified（域名验证通过）、domain.ssl.issued（域名证书签发）</p>
                     */
                    std::vector<std::string> m_eventTypes;
                    bool m_eventTypesHasBeenSet;

                    /**
                     * <p>Webhook 推送地址，最长 500 个字符；不传则保持不变</p>
                     */
                    std::string m_targetUrl;
                    bool m_targetUrlHasBeenSet;

                    /**
                     * <p>Webhook 鉴权 Token，长度 8~128；不传则保持不变</p>
                     */
                    std::string m_webhookToken;
                    bool m_webhookTokenHasBeenSet;

                    /**
                     * <p>是否启用订阅；不传则保持不变</p>
                     */
                    bool m_isActive;
                    bool m_isActiveHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_MODIFYEVENTSUBSCRIPTIONSREQUEST_H_

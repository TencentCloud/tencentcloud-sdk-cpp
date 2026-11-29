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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCESERVICE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCESERVICE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/InferenceContainerConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceResourceConfig.h>
#include <tencentcloud/teo/v20220901/model/InferenceAffinityConfig.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * 推理服务信息。
                */
                class InferenceService : public AbstractModel
                {
                public:
                    InferenceService();
                    ~InferenceService() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>推理服务 ID。</p>
                     * @return ServiceId <p>推理服务 ID。</p>
                     * 
                     */
                    std::string GetServiceId() const;

                    /**
                     * 设置<p>推理服务 ID。</p>
                     * @param _serviceId <p>推理服务 ID。</p>
                     * 
                     */
                    void SetServiceId(const std::string& _serviceId);

                    /**
                     * 判断参数 ServiceId 是否已赋值
                     * @return ServiceId 是否已赋值
                     * 
                     */
                    bool ServiceIdHasBeenSet() const;

                    /**
                     * 获取<p>推理服务的名称。</p>
                     * @return Name <p>推理服务的名称。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>推理服务的名称。</p>
                     * @param _name <p>推理服务的名称。</p>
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
                     * 获取<p>描述信息。</p>
                     * @return Description <p>描述信息。</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述信息。</p>
                     * @param _description <p>描述信息。</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>模型服务监听端口。</p><p>取值范围：[1024, 9999]</p>
                     * @return ListenPort <p>模型服务监听端口。</p><p>取值范围：[1024, 9999]</p>
                     * 
                     */
                    int64_t GetListenPort() const;

                    /**
                     * 设置<p>模型服务监听端口。</p><p>取值范围：[1024, 9999]</p>
                     * @param _listenPort <p>模型服务监听端口。</p><p>取值范围：[1024, 9999]</p>
                     * 
                     */
                    void SetListenPort(const int64_t& _listenPort);

                    /**
                     * 判断参数 ListenPort 是否已赋值
                     * @return ListenPort 是否已赋值
                     * 
                     */
                    bool ListenPortHasBeenSet() const;

                    /**
                     * 获取<p>推理服务的请求路径列表。最多支持 20 个路径。</p>
                     * @return RequestPaths <p>推理服务的请求路径列表。最多支持 20 个路径。</p>
                     * 
                     */
                    std::vector<std::string> GetRequestPaths() const;

                    /**
                     * 设置<p>推理服务的请求路径列表。最多支持 20 个路径。</p>
                     * @param _requestPaths <p>推理服务的请求路径列表。最多支持 20 个路径。</p>
                     * 
                     */
                    void SetRequestPaths(const std::vector<std::string>& _requestPaths);

                    /**
                     * 判断参数 RequestPaths 是否已赋值
                     * @return RequestPaths 是否已赋值
                     * 
                     */
                    bool RequestPathsHasBeenSet() const;

                    /**
                     * 获取<p>推理服务的容器配置。</p>
                     * @return Containers <p>推理服务的容器配置。</p>
                     * 
                     */
                    std::vector<InferenceContainerConfig> GetContainers() const;

                    /**
                     * 设置<p>推理服务的容器配置。</p>
                     * @param _containers <p>推理服务的容器配置。</p>
                     * 
                     */
                    void SetContainers(const std::vector<InferenceContainerConfig>& _containers);

                    /**
                     * 判断参数 Containers 是否已赋值
                     * @return Containers 是否已赋值
                     * 
                     */
                    bool ContainersHasBeenSet() const;

                    /**
                     * 获取<p>推理服务的资源配置。</p>
                     * @return ResourceConfig <p>推理服务的资源配置。</p>
                     * 
                     */
                    InferenceResourceConfig GetResourceConfig() const;

                    /**
                     * 设置<p>推理服务的资源配置。</p>
                     * @param _resourceConfig <p>推理服务的资源配置。</p>
                     * 
                     */
                    void SetResourceConfig(const InferenceResourceConfig& _resourceConfig);

                    /**
                     * 判断参数 ResourceConfig 是否已赋值
                     * @return ResourceConfig 是否已赋值
                     * 
                     */
                    bool ResourceConfigHasBeenSet() const;

                    /**
                     * 获取<p>推理服务亲和性配置。</p>
                     * @return AffinityConfig <p>推理服务亲和性配置。</p>
                     * 
                     */
                    InferenceAffinityConfig GetAffinityConfig() const;

                    /**
                     * 设置<p>推理服务亲和性配置。</p>
                     * @param _affinityConfig <p>推理服务亲和性配置。</p>
                     * 
                     */
                    void SetAffinityConfig(const InferenceAffinityConfig& _affinityConfig);

                    /**
                     * 判断参数 AffinityConfig 是否已赋值
                     * @return AffinityConfig 是否已赋值
                     * 
                     */
                    bool AffinityConfigHasBeenSet() const;

                    /**
                     * 获取<p>推理服务状态，包含以下几种状态：<li>Deploying：部署中；</li><li>Running：运行中；</li><li>Stopping：停止中；</li><li>Stopped：已停止；</li><li>Exception：异常；</li><li>Banned：被封禁。</li></p>
                     * @return Status <p>推理服务状态，包含以下几种状态：<li>Deploying：部署中；</li><li>Running：运行中；</li><li>Stopping：停止中；</li><li>Stopped：已停止；</li><li>Exception：异常；</li><li>Banned：被封禁。</li></p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>推理服务状态，包含以下几种状态：<li>Deploying：部署中；</li><li>Running：运行中；</li><li>Stopping：停止中；</li><li>Stopped：已停止；</li><li>Exception：异常；</li><li>Banned：被封禁。</li></p>
                     * @param _status <p>推理服务状态，包含以下几种状态：<li>Deploying：部署中；</li><li>Running：运行中；</li><li>Stopping：停止中；</li><li>Stopped：已停止；</li><li>Exception：异常；</li><li>Banned：被封禁。</li></p>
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
                     * 获取<p>伸缩状态。取值有：<li>Normal：稳定运行，无进行中的伸缩操作；</li><li>ScalingOut：扩容中；</li><li>ScalingIn：缩容中。</li></p>
                     * @return ScalingStatus <p>伸缩状态。取值有：<li>Normal：稳定运行，无进行中的伸缩操作；</li><li>ScalingOut：扩容中；</li><li>ScalingIn：缩容中。</li></p>
                     * 
                     */
                    std::string GetScalingStatus() const;

                    /**
                     * 设置<p>伸缩状态。取值有：<li>Normal：稳定运行，无进行中的伸缩操作；</li><li>ScalingOut：扩容中；</li><li>ScalingIn：缩容中。</li></p>
                     * @param _scalingStatus <p>伸缩状态。取值有：<li>Normal：稳定运行，无进行中的伸缩操作；</li><li>ScalingOut：扩容中；</li><li>ScalingIn：缩容中。</li></p>
                     * 
                     */
                    void SetScalingStatus(const std::string& _scalingStatus);

                    /**
                     * 判断参数 ScalingStatus 是否已赋值
                     * @return ScalingStatus 是否已赋值
                     * 
                     */
                    bool ScalingStatusHasBeenSet() const;

                    /**
                     * 获取<p>当前运行中的实例数量。</p>
                     * @return CurrentInstanceCount <p>当前运行中的实例数量。</p>
                     * 
                     */
                    int64_t GetCurrentInstanceCount() const;

                    /**
                     * 设置<p>当前运行中的实例数量。</p>
                     * @param _currentInstanceCount <p>当前运行中的实例数量。</p>
                     * 
                     */
                    void SetCurrentInstanceCount(const int64_t& _currentInstanceCount);

                    /**
                     * 判断参数 CurrentInstanceCount 是否已赋值
                     * @return CurrentInstanceCount 是否已赋值
                     * 
                     */
                    bool CurrentInstanceCountHasBeenSet() const;

                    /**
                     * 获取<p>推理访问地址，可通过链接访问底层模型进行推理。</p>
                     * @return InferenceURL <p>推理访问地址，可通过链接访问底层模型进行推理。</p>
                     * 
                     */
                    std::string GetInferenceURL() const;

                    /**
                     * 设置<p>推理访问地址，可通过链接访问底层模型进行推理。</p>
                     * @param _inferenceURL <p>推理访问地址，可通过链接访问底层模型进行推理。</p>
                     * 
                     */
                    void SetInferenceURL(const std::string& _inferenceURL);

                    /**
                     * 判断参数 InferenceURL 是否已赋值
                     * @return InferenceURL 是否已赋值
                     * 
                     */
                    bool InferenceURLHasBeenSet() const;

                    /**
                     * 获取<p>创建时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * @return CreateTime <p>创建时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * @param _createTime <p>创建时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>最后修改时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * @return UpdateTime <p>最后修改时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>最后修改时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * @param _updateTime <p>最后修改时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>推理服务 ID。</p>
                     */
                    std::string m_serviceId;
                    bool m_serviceIdHasBeenSet;

                    /**
                     * <p>推理服务的名称。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>描述信息。</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>模型服务监听端口。</p><p>取值范围：[1024, 9999]</p>
                     */
                    int64_t m_listenPort;
                    bool m_listenPortHasBeenSet;

                    /**
                     * <p>推理服务的请求路径列表。最多支持 20 个路径。</p>
                     */
                    std::vector<std::string> m_requestPaths;
                    bool m_requestPathsHasBeenSet;

                    /**
                     * <p>推理服务的容器配置。</p>
                     */
                    std::vector<InferenceContainerConfig> m_containers;
                    bool m_containersHasBeenSet;

                    /**
                     * <p>推理服务的资源配置。</p>
                     */
                    InferenceResourceConfig m_resourceConfig;
                    bool m_resourceConfigHasBeenSet;

                    /**
                     * <p>推理服务亲和性配置。</p>
                     */
                    InferenceAffinityConfig m_affinityConfig;
                    bool m_affinityConfigHasBeenSet;

                    /**
                     * <p>推理服务状态，包含以下几种状态：<li>Deploying：部署中；</li><li>Running：运行中；</li><li>Stopping：停止中；</li><li>Stopped：已停止；</li><li>Exception：异常；</li><li>Banned：被封禁。</li></p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>伸缩状态。取值有：<li>Normal：稳定运行，无进行中的伸缩操作；</li><li>ScalingOut：扩容中；</li><li>ScalingIn：缩容中。</li></p>
                     */
                    std::string m_scalingStatus;
                    bool m_scalingStatusHasBeenSet;

                    /**
                     * <p>当前运行中的实例数量。</p>
                     */
                    int64_t m_currentInstanceCount;
                    bool m_currentInstanceCountHasBeenSet;

                    /**
                     * <p>推理访问地址，可通过链接访问底层模型进行推理。</p>
                     */
                    std::string m_inferenceURL;
                    bool m_inferenceURLHasBeenSet;

                    /**
                     * <p>创建时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>最后修改时间，使用 <a href="https://cloud.tencent.com/document/product/266/11732#I">ISO 日期格式</a>。</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_INFERENCESERVICE_H_

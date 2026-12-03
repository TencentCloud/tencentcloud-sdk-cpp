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

#ifndef TENCENTCLOUD_TRABBIT_V20230418_MODEL_RABBITMQSERVERLESSINSTANCE_H_
#define TENCENTCLOUD_TRABBIT_V20230418_MODEL_RABBITMQSERVERLESSINSTANCE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/trabbit/v20230418/model/RabbitMQServerlessEndpoint.h>
#include <tencentcloud/trabbit/v20230418/model/RabbitMQServerlessTag.h>


namespace TencentCloud
{
    namespace Trabbit
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * rabbitmq serverless 实例
                */
                class RabbitMQServerlessInstance : public AbstractModel
                {
                public:
                    RabbitMQServerlessInstance();
                    ~RabbitMQServerlessInstance() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>实例Id</p>
                     * @return InstanceId <p>实例Id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例Id</p>
                     * @param _instanceId <p>实例Id</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>实例名称</p>
                     * @return InstanceName <p>实例名称</p>
                     * 
                     */
                    std::string GetInstanceName() const;

                    /**
                     * 设置<p>实例名称</p>
                     * @param _instanceName <p>实例名称</p>
                     * 
                     */
                    void SetInstanceName(const std::string& _instanceName);

                    /**
                     * 判断参数 InstanceName 是否已赋值
                     * @return InstanceName 是否已赋值
                     * 
                     */
                    bool InstanceNameHasBeenSet() const;

                    /**
                     * 获取<p>实例版本号</p>
                     * @return InstanceVersion <p>实例版本号</p>
                     * 
                     */
                    std::string GetInstanceVersion() const;

                    /**
                     * 设置<p>实例版本号</p>
                     * @param _instanceVersion <p>实例版本号</p>
                     * 
                     */
                    void SetInstanceVersion(const std::string& _instanceVersion);

                    /**
                     * 判断参数 InstanceVersion 是否已赋值
                     * @return InstanceVersion 是否已赋值
                     * 
                     */
                    bool InstanceVersionHasBeenSet() const;

                    /**
                     * 获取<p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * @return Status <p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * @param _status <p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * 
                     */
                    void SetStatus(const int64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>TPS</p>
                     * @return MaxTps <p>TPS</p>
                     * 
                     */
                    int64_t GetMaxTps() const;

                    /**
                     * 设置<p>TPS</p>
                     * @param _maxTps <p>TPS</p>
                     * 
                     */
                    void SetMaxTps(const int64_t& _maxTps);

                    /**
                     * 判断参数 MaxTps 是否已赋值
                     * @return MaxTps 是否已赋值
                     * 
                     */
                    bool MaxTpsHasBeenSet() const;

                    /**
                     * 获取<p>带宽</p>
                     * @return MaxBandWidth <p>带宽</p>
                     * 
                     */
                    int64_t GetMaxBandWidth() const;

                    /**
                     * 设置<p>带宽</p>
                     * @param _maxBandWidth <p>带宽</p>
                     * 
                     */
                    void SetMaxBandWidth(const int64_t& _maxBandWidth);

                    /**
                     * 判断参数 MaxBandWidth 是否已赋值
                     * @return MaxBandWidth 是否已赋值
                     * 
                     */
                    bool MaxBandWidthHasBeenSet() const;

                    /**
                     * 获取<p>集群过期时间</p>
                     * @return ExpireTime <p>集群过期时间</p>
                     * 
                     */
                    uint64_t GetExpireTime() const;

                    /**
                     * 设置<p>集群过期时间</p>
                     * @param _expireTime <p>集群过期时间</p>
                     * 
                     */
                    void SetExpireTime(const uint64_t& _expireTime);

                    /**
                     * 判断参数 ExpireTime 是否已赋值
                     * @return ExpireTime 是否已赋值
                     * 
                     */
                    bool ExpireTimeHasBeenSet() const;

                    /**
                     * 获取<p>自动续费标记，0表示默认状态(用户未设置，即初始状态即手动续费)， 1表示自动续费，2表示明确不自动续费(用户设置)</p>
                     * @return AutoRenewFlag <p>自动续费标记，0表示默认状态(用户未设置，即初始状态即手动续费)， 1表示自动续费，2表示明确不自动续费(用户设置)</p>
                     * 
                     */
                    uint64_t GetAutoRenewFlag() const;

                    /**
                     * 设置<p>自动续费标记，0表示默认状态(用户未设置，即初始状态即手动续费)， 1表示自动续费，2表示明确不自动续费(用户设置)</p>
                     * @param _autoRenewFlag <p>自动续费标记，0表示默认状态(用户未设置，即初始状态即手动续费)， 1表示自动续费，2表示明确不自动续费(用户设置)</p>
                     * 
                     */
                    void SetAutoRenewFlag(const uint64_t& _autoRenewFlag);

                    /**
                     * 判断参数 AutoRenewFlag 是否已赋值
                     * @return AutoRenewFlag 是否已赋值
                     * 
                     */
                    bool AutoRenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>0-后付费，1-预付费</p>
                     * @return PayMode <p>0-后付费，1-预付费</p>
                     * 
                     */
                    uint64_t GetPayMode() const;

                    /**
                     * 设置<p>0-后付费，1-预付费</p>
                     * @param _payMode <p>0-后付费，1-预付费</p>
                     * 
                     */
                    void SetPayMode(const uint64_t& _payMode);

                    /**
                     * 判断参数 PayMode 是否已赋值
                     * @return PayMode 是否已赋值
                     * 
                     */
                    bool PayModeHasBeenSet() const;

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
                     * 获取<p>集群规格</p>
                     * @return SpecName <p>集群规格</p>
                     * 
                     */
                    std::string GetSpecName() const;

                    /**
                     * 设置<p>集群规格</p>
                     * @param _specName <p>集群规格</p>
                     * 
                     */
                    void SetSpecName(const std::string& _specName);

                    /**
                     * 判断参数 SpecName 是否已赋值
                     * @return SpecName 是否已赋值
                     * 
                     */
                    bool SpecNameHasBeenSet() const;

                    /**
                     * 获取<p>异常信息</p>
                     * @return ExceptionInformation <p>异常信息</p>
                     * 
                     */
                    std::string GetExceptionInformation() const;

                    /**
                     * 设置<p>异常信息</p>
                     * @param _exceptionInformation <p>异常信息</p>
                     * 
                     */
                    void SetExceptionInformation(const std::string& _exceptionInformation);

                    /**
                     * 判断参数 ExceptionInformation 是否已赋值
                     * @return ExceptionInformation 是否已赋值
                     * 
                     */
                    bool ExceptionInformationHasBeenSet() const;

                    /**
                     * 获取<p>公网接入点</p>
                     * @return PublicAccessEndpoint <p>公网接入点</p>
                     * 
                     */
                    std::string GetPublicAccessEndpoint() const;

                    /**
                     * 设置<p>公网接入点</p>
                     * @param _publicAccessEndpoint <p>公网接入点</p>
                     * 
                     */
                    void SetPublicAccessEndpoint(const std::string& _publicAccessEndpoint);

                    /**
                     * 判断参数 PublicAccessEndpoint 是否已赋值
                     * @return PublicAccessEndpoint 是否已赋值
                     * 
                     */
                    bool PublicAccessEndpointHasBeenSet() const;

                    /**
                     * 获取<p>私有网络接入点</p>
                     * @return Vpcs <p>私有网络接入点</p>
                     * 
                     */
                    std::vector<RabbitMQServerlessEndpoint> GetVpcs() const;

                    /**
                     * 设置<p>私有网络接入点</p>
                     * @param _vpcs <p>私有网络接入点</p>
                     * 
                     */
                    void SetVpcs(const std::vector<RabbitMQServerlessEndpoint>& _vpcs);

                    /**
                     * 判断参数 Vpcs 是否已赋值
                     * @return Vpcs 是否已赋值
                     * 
                     */
                    bool VpcsHasBeenSet() const;

                    /**
                     * 获取<p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * @return ClusterStatus <p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * 
                     */
                    int64_t GetClusterStatus() const;

                    /**
                     * 设置<p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * @param _clusterStatus <p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     * 
                     */
                    void SetClusterStatus(const int64_t& _clusterStatus);

                    /**
                     * 判断参数 ClusterStatus 是否已赋值
                     * @return ClusterStatus 是否已赋值
                     * 
                     */
                    bool ClusterStatusHasBeenSet() const;

                    /**
                     * 获取<p>集群类型：1</p>
                     * @return InstanceType <p>集群类型：1</p>
                     * 
                     */
                    uint64_t GetInstanceType() const;

                    /**
                     * 设置<p>集群类型：1</p>
                     * @param _instanceType <p>集群类型：1</p>
                     * 
                     */
                    void SetInstanceType(const uint64_t& _instanceType);

                    /**
                     * 判断参数 InstanceType 是否已赋值
                     * @return InstanceType 是否已赋值
                     * 
                     */
                    bool InstanceTypeHasBeenSet() const;

                    /**
                     * 获取<p>过期时间</p>
                     * @return CreateTime <p>过期时间</p>
                     * 
                     */
                    uint64_t GetCreateTime() const;

                    /**
                     * 设置<p>过期时间</p>
                     * @param _createTime <p>过期时间</p>
                     * 
                     */
                    void SetCreateTime(const uint64_t& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>为了兼容托管版，固定值 0</p>
                     * @return NodeCount <p>为了兼容托管版，固定值 0</p>
                     * 
                     */
                    int64_t GetNodeCount() const;

                    /**
                     * 设置<p>为了兼容托管版，固定值 0</p>
                     * @param _nodeCount <p>为了兼容托管版，固定值 0</p>
                     * 
                     */
                    void SetNodeCount(const int64_t& _nodeCount);

                    /**
                     * 判断参数 NodeCount 是否已赋值
                     * @return NodeCount 是否已赋值
                     * 
                     */
                    bool NodeCountHasBeenSet() const;

                    /**
                     * 获取<p>为了兼容托管版，固定值 0</p>
                     * @return MaxStorage <p>为了兼容托管版，固定值 0</p>
                     * 
                     */
                    int64_t GetMaxStorage() const;

                    /**
                     * 设置<p>为了兼容托管版，固定值 0</p>
                     * @param _maxStorage <p>为了兼容托管版，固定值 0</p>
                     * 
                     */
                    void SetMaxStorage(const int64_t& _maxStorage);

                    /**
                     * 判断参数 MaxStorage 是否已赋值
                     * @return MaxStorage 是否已赋值
                     * 
                     */
                    bool MaxStorageHasBeenSet() const;

                    /**
                     * 获取<p>隔离时间</p>
                     * @return IsolatedTime <p>隔离时间</p>
                     * 
                     */
                    uint64_t GetIsolatedTime() const;

                    /**
                     * 设置<p>隔离时间</p>
                     * @param _isolatedTime <p>隔离时间</p>
                     * 
                     */
                    void SetIsolatedTime(const uint64_t& _isolatedTime);

                    /**
                     * 判断参数 IsolatedTime 是否已赋值
                     * @return IsolatedTime 是否已赋值
                     * 
                     */
                    bool IsolatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>Serverless 扩展字段</p>
                     * @return ServerlessExt <p>Serverless 扩展字段</p>
                     * 
                     */
                    std::string GetServerlessExt() const;

                    /**
                     * 设置<p>Serverless 扩展字段</p>
                     * @param _serverlessExt <p>Serverless 扩展字段</p>
                     * 
                     */
                    void SetServerlessExt(const std::string& _serverlessExt);

                    /**
                     * 判断参数 ServerlessExt 是否已赋值
                     * @return ServerlessExt 是否已赋值
                     * 
                     */
                    bool ServerlessExtHasBeenSet() const;

                    /**
                     * 获取<p>实例标签列表</p>
                     * @return Tags <p>实例标签列表</p>
                     * 
                     */
                    std::vector<RabbitMQServerlessTag> GetTags() const;

                    /**
                     * 设置<p>实例标签列表</p>
                     * @param _tags <p>实例标签列表</p>
                     * 
                     */
                    void SetTags(const std::vector<RabbitMQServerlessTag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>公网TLS接入点</p>
                     * @return TlsPublicAccessEndpoint <p>公网TLS接入点</p>
                     * 
                     */
                    std::string GetTlsPublicAccessEndpoint() const;

                    /**
                     * 设置<p>公网TLS接入点</p>
                     * @param _tlsPublicAccessEndpoint <p>公网TLS接入点</p>
                     * 
                     */
                    void SetTlsPublicAccessEndpoint(const std::string& _tlsPublicAccessEndpoint);

                    /**
                     * 判断参数 TlsPublicAccessEndpoint 是否已赋值
                     * @return TlsPublicAccessEndpoint 是否已赋值
                     * 
                     */
                    bool TlsPublicAccessEndpointHasBeenSet() const;

                private:

                    /**
                     * <p>实例Id</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>实例名称</p>
                     */
                    std::string m_instanceName;
                    bool m_instanceNameHasBeenSet;

                    /**
                     * <p>实例版本号</p>
                     */
                    std::string m_instanceVersion;
                    bool m_instanceVersionHasBeenSet;

                    /**
                     * <p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>TPS</p>
                     */
                    int64_t m_maxTps;
                    bool m_maxTpsHasBeenSet;

                    /**
                     * <p>带宽</p>
                     */
                    int64_t m_maxBandWidth;
                    bool m_maxBandWidthHasBeenSet;

                    /**
                     * <p>集群过期时间</p>
                     */
                    uint64_t m_expireTime;
                    bool m_expireTimeHasBeenSet;

                    /**
                     * <p>自动续费标记，0表示默认状态(用户未设置，即初始状态即手动续费)， 1表示自动续费，2表示明确不自动续费(用户设置)</p>
                     */
                    uint64_t m_autoRenewFlag;
                    bool m_autoRenewFlagHasBeenSet;

                    /**
                     * <p>0-后付费，1-预付费</p>
                     */
                    uint64_t m_payMode;
                    bool m_payModeHasBeenSet;

                    /**
                     * <p>备注</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>集群规格</p>
                     */
                    std::string m_specName;
                    bool m_specNameHasBeenSet;

                    /**
                     * <p>异常信息</p>
                     */
                    std::string m_exceptionInformation;
                    bool m_exceptionInformationHasBeenSet;

                    /**
                     * <p>公网接入点</p>
                     */
                    std::string m_publicAccessEndpoint;
                    bool m_publicAccessEndpointHasBeenSet;

                    /**
                     * <p>私有网络接入点</p>
                     */
                    std::vector<RabbitMQServerlessEndpoint> m_vpcs;
                    bool m_vpcsHasBeenSet;

                    /**
                     * <p>实例状态，0表示创建中，1表示正常，2表示隔离中，3表示已销毁，4 - 异常, 5 - 发货失败</p>
                     */
                    int64_t m_clusterStatus;
                    bool m_clusterStatusHasBeenSet;

                    /**
                     * <p>集群类型：1</p>
                     */
                    uint64_t m_instanceType;
                    bool m_instanceTypeHasBeenSet;

                    /**
                     * <p>过期时间</p>
                     */
                    uint64_t m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>为了兼容托管版，固定值 0</p>
                     */
                    int64_t m_nodeCount;
                    bool m_nodeCountHasBeenSet;

                    /**
                     * <p>为了兼容托管版，固定值 0</p>
                     */
                    int64_t m_maxStorage;
                    bool m_maxStorageHasBeenSet;

                    /**
                     * <p>隔离时间</p>
                     */
                    uint64_t m_isolatedTime;
                    bool m_isolatedTimeHasBeenSet;

                    /**
                     * <p>Serverless 扩展字段</p>
                     */
                    std::string m_serverlessExt;
                    bool m_serverlessExtHasBeenSet;

                    /**
                     * <p>实例标签列表</p>
                     */
                    std::vector<RabbitMQServerlessTag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>公网TLS接入点</p>
                     */
                    std::string m_tlsPublicAccessEndpoint;
                    bool m_tlsPublicAccessEndpointHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRABBIT_V20230418_MODEL_RABBITMQSERVERLESSINSTANCE_H_

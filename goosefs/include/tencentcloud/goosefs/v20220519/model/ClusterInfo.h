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

#ifndef TENCENTCLOUD_GOOSEFS_V20220519_MODEL_CLUSTERINFO_H_
#define TENCENTCLOUD_GOOSEFS_V20220519_MODEL_CLUSTERINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/goosefs/v20220519/model/Tag.h>


namespace TencentCloud
{
    namespace Goosefs
    {
        namespace V20220519
        {
            namespace Model
            {
                /**
                * 集群基本字段
                */
                class ClusterInfo : public AbstractModel
                {
                public:
                    ClusterInfo();
                    ~ClusterInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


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
                     * 获取<p>集群名</p>
                     * @return Name <p>集群名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>集群名</p>
                     * @param _name <p>集群名</p>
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
                     * 获取<p>子网所在的可用区</p>
                     * @return Zone <p>子网所在的可用区</p>
                     * 
                     */
                    std::string GetZone() const;

                    /**
                     * 设置<p>子网所在的可用区</p>
                     * @param _zone <p>子网所在的可用区</p>
                     * 
                     */
                    void SetZone(const std::string& _zone);

                    /**
                     * 判断参数 Zone 是否已赋值
                     * @return Zone 是否已赋值
                     * 
                     */
                    bool ZoneHasBeenSet() const;

                    /**
                     * 获取<p>集群类型, 可填goosefs</p>
                     * @return Type <p>集群类型, 可填goosefs</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>集群类型, 可填goosefs</p>
                     * @param _type <p>集群类型, 可填goosefs</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>集群状态 ACTIVE(运行中), CREATING(创建中), DESTROYING(销毁中), FAIL(创建失败),Expanding(扩容中)</p>
                     * @return Status <p>集群状态 ACTIVE(运行中), CREATING(创建中), DESTROYING(销毁中), FAIL(创建失败),Expanding(扩容中)</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>集群状态 ACTIVE(运行中), CREATING(创建中), DESTROYING(销毁中), FAIL(创建失败),Expanding(扩容中)</p>
                     * @param _status <p>集群状态 ACTIVE(运行中), CREATING(创建中), DESTROYING(销毁中), FAIL(创建失败),Expanding(扩容中)</p>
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
                     * 获取<p>vpc ID</p>
                     * @return VpcId <p>vpc ID</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>vpc ID</p>
                     * @param _vpcId <p>vpc ID</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>子网ID</p>
                     * @return SubnetId <p>子网ID</p>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网ID</p>
                     * @param _subnetId <p>子网ID</p>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>创建时间</p>
                     * @return CreateTime <p>创建时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间</p>
                     * @param _createTime <p>创建时间</p>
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
                     * 获取<p>更新属性时间</p>
                     * @return ModifyTime <p>更新属性时间</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>更新属性时间</p>
                     * @param _modifyTime <p>更新属性时间</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>Tag数组</p>
                     * @return Tag <p>Tag数组</p>
                     * 
                     */
                    std::vector<Tag> GetTag() const;

                    /**
                     * 设置<p>Tag数组</p>
                     * @param _tag <p>Tag数组</p>
                     * 
                     */
                    void SetTag(const std::vector<Tag>& _tag);

                    /**
                     * 判断参数 Tag 是否已赋值
                     * @return Tag 是否已赋值
                     * 
                     */
                    bool TagHasBeenSet() const;

                    /**
                     * 获取<p>集群版本号</p>
                     * @return SoftVersion <p>集群版本号</p>
                     * 
                     */
                    std::string GetSoftVersion() const;

                    /**
                     * 设置<p>集群版本号</p>
                     * @param _softVersion <p>集群版本号</p>
                     * 
                     */
                    void SetSoftVersion(const std::string& _softVersion);

                    /**
                     * 判断参数 SoftVersion 是否已赋值
                     * @return SoftVersion 是否已赋值
                     * 
                     */
                    bool SoftVersionHasBeenSet() const;

                    /**
                     * 获取<p>集群部署模式</p>
                     * @return ClusterDeployType <p>集群部署模式</p>
                     * 
                     */
                    std::string GetClusterDeployType() const;

                    /**
                     * 设置<p>集群部署模式</p>
                     * @param _clusterDeployType <p>集群部署模式</p>
                     * 
                     */
                    void SetClusterDeployType(const std::string& _clusterDeployType);

                    /**
                     * 判断参数 ClusterDeployType 是否已赋值
                     * @return ClusterDeployType 是否已赋值
                     * 
                     */
                    bool ClusterDeployTypeHasBeenSet() const;

                    /**
                     * 获取<p>集群容量，master 托管模式时=纳管 worker 容量</p>
                     * @return DataCapacity <p>集群容量，master 托管模式时=纳管 worker 容量</p>
                     * 
                     */
                    int64_t GetDataCapacity() const;

                    /**
                     * 设置<p>集群容量，master 托管模式时=纳管 worker 容量</p>
                     * @param _dataCapacity <p>集群容量，master 托管模式时=纳管 worker 容量</p>
                     * 
                     */
                    void SetDataCapacity(const int64_t& _dataCapacity);

                    /**
                     * 判断参数 DataCapacity 是否已赋值
                     * @return DataCapacity 是否已赋值
                     * 
                     */
                    bool DataCapacityHasBeenSet() const;

                    /**
                     * 获取<p>master 节点数量</p>
                     * @return MasterNodeCount <p>master 节点数量</p>
                     * 
                     */
                    int64_t GetMasterNodeCount() const;

                    /**
                     * 设置<p>master 节点数量</p>
                     * @param _masterNodeCount <p>master 节点数量</p>
                     * 
                     */
                    void SetMasterNodeCount(const int64_t& _masterNodeCount);

                    /**
                     * 判断参数 MasterNodeCount 是否已赋值
                     * @return MasterNodeCount 是否已赋值
                     * 
                     */
                    bool MasterNodeCountHasBeenSet() const;

                    /**
                     * 获取<p>worker 节点数量</p>
                     * @return WorkerNodeCount <p>worker 节点数量</p>
                     * 
                     */
                    int64_t GetWorkerNodeCount() const;

                    /**
                     * 设置<p>worker 节点数量</p>
                     * @param _workerNodeCount <p>worker 节点数量</p>
                     * 
                     */
                    void SetWorkerNodeCount(const int64_t& _workerNodeCount);

                    /**
                     * 判断参数 WorkerNodeCount 是否已赋值
                     * @return WorkerNodeCount 是否已赋值
                     * 
                     */
                    bool WorkerNodeCountHasBeenSet() const;

                    /**
                     * 获取<p>client 节点数</p>
                     * @return ClientNodeCount <p>client 节点数</p>
                     * 
                     */
                    int64_t GetClientNodeCount() const;

                    /**
                     * 设置<p>client 节点数</p>
                     * @param _clientNodeCount <p>client 节点数</p>
                     * 
                     */
                    void SetClientNodeCount(const int64_t& _clientNodeCount);

                    /**
                     * 判断参数 ClientNodeCount 是否已赋值
                     * @return ClientNodeCount 是否已赋值
                     * 
                     */
                    bool ClientNodeCountHasBeenSet() const;

                    /**
                     * 获取<p>拥有者Uin</p>
                     * @return OwnerUin <p>拥有者Uin</p>
                     * 
                     */
                    uint64_t GetOwnerUin() const;

                    /**
                     * 设置<p>拥有者Uin</p>
                     * @param _ownerUin <p>拥有者Uin</p>
                     * 
                     */
                    void SetOwnerUin(const uint64_t& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                private:

                    /**
                     * <p>集群ID</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>集群名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>子网所在的可用区</p>
                     */
                    std::string m_zone;
                    bool m_zoneHasBeenSet;

                    /**
                     * <p>集群类型, 可填goosefs</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>集群状态 ACTIVE(运行中), CREATING(创建中), DESTROYING(销毁中), FAIL(创建失败),Expanding(扩容中)</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>vpc ID</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>子网ID</p>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新属性时间</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>Tag数组</p>
                     */
                    std::vector<Tag> m_tag;
                    bool m_tagHasBeenSet;

                    /**
                     * <p>集群版本号</p>
                     */
                    std::string m_softVersion;
                    bool m_softVersionHasBeenSet;

                    /**
                     * <p>集群部署模式</p>
                     */
                    std::string m_clusterDeployType;
                    bool m_clusterDeployTypeHasBeenSet;

                    /**
                     * <p>集群容量，master 托管模式时=纳管 worker 容量</p>
                     */
                    int64_t m_dataCapacity;
                    bool m_dataCapacityHasBeenSet;

                    /**
                     * <p>master 节点数量</p>
                     */
                    int64_t m_masterNodeCount;
                    bool m_masterNodeCountHasBeenSet;

                    /**
                     * <p>worker 节点数量</p>
                     */
                    int64_t m_workerNodeCount;
                    bool m_workerNodeCountHasBeenSet;

                    /**
                     * <p>client 节点数</p>
                     */
                    int64_t m_clientNodeCount;
                    bool m_clientNodeCountHasBeenSet;

                    /**
                     * <p>拥有者Uin</p>
                     */
                    uint64_t m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_GOOSEFS_V20220519_MODEL_CLUSTERINFO_H_

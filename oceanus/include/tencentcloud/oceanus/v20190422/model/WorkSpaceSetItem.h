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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_WORKSPACESETITEM_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_WORKSPACESETITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/oceanus/v20190422/model/ClusterGroupSetItem.h>
#include <tencentcloud/oceanus/v20190422/model/RoleAuth.h>
#include <tencentcloud/oceanus/v20190422/model/Tag.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * 工作空间详情
                */
                class WorkSpaceSetItem : public AbstractModel
                {
                public:
                    WorkSpaceSetItem();
                    ~WorkSpaceSetItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>工作空间 SerialId</p>
                     * @return SerialId <p>工作空间 SerialId</p>
                     * 
                     */
                    std::string GetSerialId() const;

                    /**
                     * 设置<p>工作空间 SerialId</p>
                     * @param _serialId <p>工作空间 SerialId</p>
                     * 
                     */
                    void SetSerialId(const std::string& _serialId);

                    /**
                     * 判断参数 SerialId 是否已赋值
                     * @return SerialId 是否已赋值
                     * 
                     */
                    bool SerialIdHasBeenSet() const;

                    /**
                     * 获取<p>用户 APPID</p>
                     * @return AppId <p>用户 APPID</p>
                     * 
                     */
                    int64_t GetAppId() const;

                    /**
                     * 设置<p>用户 APPID</p>
                     * @param _appId <p>用户 APPID</p>
                     * 
                     */
                    void SetAppId(const int64_t& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>主账号 UIN</p>
                     * @return OwnerUin <p>主账号 UIN</p>
                     * 
                     */
                    std::string GetOwnerUin() const;

                    /**
                     * 设置<p>主账号 UIN</p>
                     * @param _ownerUin <p>主账号 UIN</p>
                     * 
                     */
                    void SetOwnerUin(const std::string& _ownerUin);

                    /**
                     * 判断参数 OwnerUin 是否已赋值
                     * @return OwnerUin 是否已赋值
                     * 
                     */
                    bool OwnerUinHasBeenSet() const;

                    /**
                     * 获取<p>创建者 UIN</p>
                     * @return CreatorUin <p>创建者 UIN</p>
                     * 
                     */
                    std::string GetCreatorUin() const;

                    /**
                     * 设置<p>创建者 UIN</p>
                     * @param _creatorUin <p>创建者 UIN</p>
                     * 
                     */
                    void SetCreatorUin(const std::string& _creatorUin);

                    /**
                     * 判断参数 CreatorUin 是否已赋值
                     * @return CreatorUin 是否已赋值
                     * 
                     */
                    bool CreatorUinHasBeenSet() const;

                    /**
                     * 获取<p>工作空间名称</p>
                     * @return WorkSpaceName <p>工作空间名称</p>
                     * 
                     */
                    std::string GetWorkSpaceName() const;

                    /**
                     * 设置<p>工作空间名称</p>
                     * @param _workSpaceName <p>工作空间名称</p>
                     * 
                     */
                    void SetWorkSpaceName(const std::string& _workSpaceName);

                    /**
                     * 判断参数 WorkSpaceName 是否已赋值
                     * @return WorkSpaceName 是否已赋值
                     * 
                     */
                    bool WorkSpaceNameHasBeenSet() const;

                    /**
                     * 获取<p>区域</p>
                     * @return Region <p>区域</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>区域</p>
                     * @param _region <p>区域</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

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
                     * 获取<p>更新时间</p>
                     * @return UpdateTime <p>更新时间</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间</p>
                     * @param _updateTime <p>更新时间</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>1 未初始化 2 可用  -1 已删除</p>
                     * @return Status <p>1 未初始化 2 可用  -1 已删除</p>
                     * 
                     */
                    int64_t GetStatus() const;

                    /**
                     * 设置<p>1 未初始化 2 可用  -1 已删除</p>
                     * @param _status <p>1 未初始化 2 可用  -1 已删除</p>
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
                     * 获取<p>工作空间描述</p>
                     * @return Description <p>工作空间描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>工作空间描述</p>
                     * @param _description <p>工作空间描述</p>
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
                     * 获取<p>工作空间包含集群信息</p>
                     * @return ClusterGroupSetItem <p>工作空间包含集群信息</p>
                     * 
                     */
                    std::vector<ClusterGroupSetItem> GetClusterGroupSetItem() const;

                    /**
                     * 设置<p>工作空间包含集群信息</p>
                     * @param _clusterGroupSetItem <p>工作空间包含集群信息</p>
                     * 
                     */
                    void SetClusterGroupSetItem(const std::vector<ClusterGroupSetItem>& _clusterGroupSetItem);

                    /**
                     * 判断参数 ClusterGroupSetItem 是否已赋值
                     * @return ClusterGroupSetItem 是否已赋值
                     * 
                     */
                    bool ClusterGroupSetItemHasBeenSet() const;

                    /**
                     * 获取<p>工作空间角色的信息</p>
                     * @return RoleAuth <p>工作空间角色的信息</p>
                     * 
                     */
                    std::vector<RoleAuth> GetRoleAuth() const;

                    /**
                     * 设置<p>工作空间角色的信息</p>
                     * @param _roleAuth <p>工作空间角色的信息</p>
                     * 
                     */
                    void SetRoleAuth(const std::vector<RoleAuth>& _roleAuth);

                    /**
                     * 判断参数 RoleAuth 是否已赋值
                     * @return RoleAuth 是否已赋值
                     * 
                     */
                    bool RoleAuthHasBeenSet() const;

                    /**
                     * 获取<p>工作空间成员数量</p>
                     * @return RoleAuthCount <p>工作空间成员数量</p>
                     * 
                     */
                    int64_t GetRoleAuthCount() const;

                    /**
                     * 设置<p>工作空间成员数量</p>
                     * @param _roleAuthCount <p>工作空间成员数量</p>
                     * 
                     */
                    void SetRoleAuthCount(const int64_t& _roleAuthCount);

                    /**
                     * 判断参数 RoleAuthCount 是否已赋值
                     * @return RoleAuthCount 是否已赋值
                     * 
                     */
                    bool RoleAuthCountHasBeenSet() const;

                    /**
                     * 获取<p>工作空间 SerialId</p>
                     * @return WorkSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    std::string GetWorkSpaceId() const;

                    /**
                     * 设置<p>工作空间 SerialId</p>
                     * @param _workSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    void SetWorkSpaceId(const std::string& _workSpaceId);

                    /**
                     * 判断参数 WorkSpaceId 是否已赋值
                     * @return WorkSpaceId 是否已赋值
                     * 
                     */
                    bool WorkSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return JobsCount <p>1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetJobsCount() const;

                    /**
                     * 设置<p>1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _jobsCount <p>1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetJobsCount(const int64_t& _jobsCount);

                    /**
                     * 判断参数 JobsCount 是否已赋值
                     * @return JobsCount 是否已赋值
                     * 
                     */
                    bool JobsCountHasBeenSet() const;

                    /**
                     * 获取<p>空间标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tags <p>空间标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>空间标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tags <p>空间标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_serialId;
                    bool m_serialIdHasBeenSet;

                    /**
                     * <p>用户 APPID</p>
                     */
                    int64_t m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>主账号 UIN</p>
                     */
                    std::string m_ownerUin;
                    bool m_ownerUinHasBeenSet;

                    /**
                     * <p>创建者 UIN</p>
                     */
                    std::string m_creatorUin;
                    bool m_creatorUinHasBeenSet;

                    /**
                     * <p>工作空间名称</p>
                     */
                    std::string m_workSpaceName;
                    bool m_workSpaceNameHasBeenSet;

                    /**
                     * <p>区域</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>1 未初始化 2 可用  -1 已删除</p>
                     */
                    int64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>工作空间描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>工作空间包含集群信息</p>
                     */
                    std::vector<ClusterGroupSetItem> m_clusterGroupSetItem;
                    bool m_clusterGroupSetItemHasBeenSet;

                    /**
                     * <p>工作空间角色的信息</p>
                     */
                    std::vector<RoleAuth> m_roleAuth;
                    bool m_roleAuthHasBeenSet;

                    /**
                     * <p>工作空间成员数量</p>
                     */
                    int64_t m_roleAuthCount;
                    bool m_roleAuthCountHasBeenSet;

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                    /**
                     * <p>1</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_jobsCount;
                    bool m_jobsCountHasBeenSet;

                    /**
                     * <p>空间标签</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_WORKSPACESETITEM_H_

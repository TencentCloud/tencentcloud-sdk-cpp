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

#ifndef TENCENTCLOUD_TROCKET_V20230308_MODEL_ROLEITEM_H_
#define TENCENTCLOUD_TROCKET_V20230308_MODEL_ROLEITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/trocket/v20230308/model/DetailedRolePerm.h>
#include <tencentcloud/trocket/v20230308/model/ResourcePermVo.h>


namespace TencentCloud
{
    namespace Trocket
    {
        namespace V20230308
        {
            namespace Model
            {
                /**
                * 角色信息
                */
                class RoleItem : public AbstractModel
                {
                public:
                    RoleItem();
                    ~RoleItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>角色名称</p>
                     * @return RoleName <p>角色名称</p>
                     * 
                     */
                    std::string GetRoleName() const;

                    /**
                     * 设置<p>角色名称</p>
                     * @param _roleName <p>角色名称</p>
                     * 
                     */
                    void SetRoleName(const std::string& _roleName);

                    /**
                     * 判断参数 RoleName 是否已赋值
                     * @return RoleName 是否已赋值
                     * 
                     */
                    bool RoleNameHasBeenSet() const;

                    /**
                     * 获取<p>是否开启消费</p>
                     * @return PermRead <p>是否开启消费</p>
                     * 
                     */
                    bool GetPermRead() const;

                    /**
                     * 设置<p>是否开启消费</p>
                     * @param _permRead <p>是否开启消费</p>
                     * 
                     */
                    void SetPermRead(const bool& _permRead);

                    /**
                     * 判断参数 PermRead 是否已赋值
                     * @return PermRead 是否已赋值
                     * 
                     */
                    bool PermReadHasBeenSet() const;

                    /**
                     * 获取<p>是否开启生产</p>
                     * @return PermWrite <p>是否开启生产</p>
                     * 
                     */
                    bool GetPermWrite() const;

                    /**
                     * 设置<p>是否开启生产</p>
                     * @param _permWrite <p>是否开启生产</p>
                     * 
                     */
                    void SetPermWrite(const bool& _permWrite);

                    /**
                     * 判断参数 PermWrite 是否已赋值
                     * @return PermWrite 是否已赋值
                     * 
                     */
                    bool PermWriteHasBeenSet() const;

                    /**
                     * 获取<p>Access Key</p>
                     * @return AccessKey <p>Access Key</p>
                     * 
                     */
                    std::string GetAccessKey() const;

                    /**
                     * 设置<p>Access Key</p>
                     * @param _accessKey <p>Access Key</p>
                     * 
                     */
                    void SetAccessKey(const std::string& _accessKey);

                    /**
                     * 判断参数 AccessKey 是否已赋值
                     * @return AccessKey 是否已赋值
                     * 
                     */
                    bool AccessKeyHasBeenSet() const;

                    /**
                     * 获取<p>Secret Key</p>
                     * @return SecretKey <p>Secret Key</p>
                     * 
                     */
                    std::string GetSecretKey() const;

                    /**
                     * 设置<p>Secret Key</p>
                     * @param _secretKey <p>Secret Key</p>
                     * 
                     */
                    void SetSecretKey(const std::string& _secretKey);

                    /**
                     * 判断参数 SecretKey 是否已赋值
                     * @return SecretKey 是否已赋值
                     * 
                     */
                    bool SecretKeyHasBeenSet() const;

                    /**
                     * 获取<p>备注信息</p>
                     * @return Remark <p>备注信息</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>备注信息</p>
                     * @param _remark <p>备注信息</p>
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
                     * 获取<p>角色的创建时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * @return CreatedTime <p>角色的创建时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * 
                     */
                    int64_t GetCreatedTime() const;

                    /**
                     * 设置<p>角色的创建时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * @param _createdTime <p>角色的创建时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * 
                     */
                    void SetCreatedTime(const int64_t& _createdTime);

                    /**
                     * 判断参数 CreatedTime 是否已赋值
                     * @return CreatedTime 是否已赋值
                     * 
                     */
                    bool CreatedTimeHasBeenSet() const;

                    /**
                     * 获取<p>角色的更新时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * @return ModifiedTime <p>角色的更新时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * 
                     */
                    int64_t GetModifiedTime() const;

                    /**
                     * 设置<p>角色的更新时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * @param _modifiedTime <p>角色的更新时间，<strong>Unix时间戳（毫秒）</strong></p>
                     * 
                     */
                    void SetModifiedTime(const int64_t& _modifiedTime);

                    /**
                     * 判断参数 ModifiedTime 是否已赋值
                     * @return ModifiedTime 是否已赋值
                     * 
                     */
                    bool ModifiedTimeHasBeenSet() const;

                    /**
                     * 获取<p>权限类型，默认按集群授权（Cluster：集群级别；TopicAndGroup：主题&amp;消费组级别）</p>
                     * @return PermType <p>权限类型，默认按集群授权（Cluster：集群级别；TopicAndGroup：主题&amp;消费组级别）</p>
                     * 
                     */
                    std::string GetPermType() const;

                    /**
                     * 设置<p>权限类型，默认按集群授权（Cluster：集群级别；TopicAndGroup：主题&amp;消费组级别）</p>
                     * @param _permType <p>权限类型，默认按集群授权（Cluster：集群级别；TopicAndGroup：主题&amp;消费组级别）</p>
                     * 
                     */
                    void SetPermType(const std::string& _permType);

                    /**
                     * 判断参数 PermType 是否已赋值
                     * @return PermType 是否已赋值
                     * 
                     */
                    bool PermTypeHasBeenSet() const;

                    /**
                     * 获取<p>Topic和Group维度权限配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DetailedRolePerms <p>Topic和Group维度权限配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<DetailedRolePerm> GetDetailedRolePerms() const;

                    /**
                     * 设置<p>Topic和Group维度权限配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _detailedRolePerms <p>Topic和Group维度权限配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDetailedRolePerms(const std::vector<DetailedRolePerm>& _detailedRolePerms);

                    /**
                     * 判断参数 DetailedRolePerms 是否已赋值
                     * @return DetailedRolePerms 是否已赋值
                     * 
                     */
                    bool DetailedRolePermsHasBeenSet() const;

                    /**
                     * 获取<p>此角色对相关Topic的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return TopicPerm <p>此角色对相关Topic的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ResourcePermVo GetTopicPerm() const;

                    /**
                     * 设置<p>此角色对相关Topic的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _topicPerm <p>此角色对相关Topic的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTopicPerm(const ResourcePermVo& _topicPerm);

                    /**
                     * 判断参数 TopicPerm 是否已赋值
                     * @return TopicPerm 是否已赋值
                     * 
                     */
                    bool TopicPermHasBeenSet() const;

                    /**
                     * 获取<p>此角色对相关ConsumeGroup的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return GroupPerm <p>此角色对相关ConsumeGroup的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ResourcePermVo GetGroupPerm() const;

                    /**
                     * 设置<p>此角色对相关ConsumeGroup的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _groupPerm <p>此角色对相关ConsumeGroup的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetGroupPerm(const ResourcePermVo& _groupPerm);

                    /**
                     * 判断参数 GroupPerm 是否已赋值
                     * @return GroupPerm 是否已赋值
                     * 
                     */
                    bool GroupPermHasBeenSet() const;

                private:

                    /**
                     * <p>角色名称</p>
                     */
                    std::string m_roleName;
                    bool m_roleNameHasBeenSet;

                    /**
                     * <p>是否开启消费</p>
                     */
                    bool m_permRead;
                    bool m_permReadHasBeenSet;

                    /**
                     * <p>是否开启生产</p>
                     */
                    bool m_permWrite;
                    bool m_permWriteHasBeenSet;

                    /**
                     * <p>Access Key</p>
                     */
                    std::string m_accessKey;
                    bool m_accessKeyHasBeenSet;

                    /**
                     * <p>Secret Key</p>
                     */
                    std::string m_secretKey;
                    bool m_secretKeyHasBeenSet;

                    /**
                     * <p>备注信息</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>角色的创建时间，<strong>Unix时间戳（毫秒）</strong></p>
                     */
                    int64_t m_createdTime;
                    bool m_createdTimeHasBeenSet;

                    /**
                     * <p>角色的更新时间，<strong>Unix时间戳（毫秒）</strong></p>
                     */
                    int64_t m_modifiedTime;
                    bool m_modifiedTimeHasBeenSet;

                    /**
                     * <p>权限类型，默认按集群授权（Cluster：集群级别；TopicAndGroup：主题&amp;消费组级别）</p>
                     */
                    std::string m_permType;
                    bool m_permTypeHasBeenSet;

                    /**
                     * <p>Topic和Group维度权限配置</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<DetailedRolePerm> m_detailedRolePerms;
                    bool m_detailedRolePermsHasBeenSet;

                    /**
                     * <p>此角色对相关Topic的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ResourcePermVo m_topicPerm;
                    bool m_topicPermHasBeenSet;

                    /**
                     * <p>此角色对相关ConsumeGroup的权限明细</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ResourcePermVo m_groupPerm;
                    bool m_groupPermHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TROCKET_V20230308_MODEL_ROLEITEM_H_

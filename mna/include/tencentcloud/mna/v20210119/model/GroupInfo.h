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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_GROUPINFO_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_GROUPINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Mna
    {
        namespace V20210119
        {
            namespace Model
            {
                /**
                * 分组的基本信息
                */
                class GroupInfo : public AbstractModel
                {
                public:
                    GroupInfo();
                    ~GroupInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>分组ID</p>
                     * @return GroupId <p>分组ID</p>
                     * 
                     */
                    std::string GetGroupId() const;

                    /**
                     * 设置<p>分组ID</p>
                     * @param _groupId <p>分组ID</p>
                     * 
                     */
                    void SetGroupId(const std::string& _groupId);

                    /**
                     * 判断参数 GroupId 是否已赋值
                     * @return GroupId 是否已赋值
                     * 
                     */
                    bool GroupIdHasBeenSet() const;

                    /**
                     * 获取<p>分组名</p>
                     * @return GroupName <p>分组名</p>
                     * 
                     */
                    std::string GetGroupName() const;

                    /**
                     * 设置<p>分组名</p>
                     * @param _groupName <p>分组名</p>
                     * 
                     */
                    void SetGroupName(const std::string& _groupName);

                    /**
                     * 判断参数 GroupName 是否已赋值
                     * @return GroupName 是否已赋值
                     * 
                     */
                    bool GroupNameHasBeenSet() const;

                    /**
                     * 获取<p>分组创建的时间，单位：ms</p>
                     * @return CreateTime <p>分组创建的时间，单位：ms</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>分组创建的时间，单位：ms</p>
                     * @param _createTime <p>分组创建的时间，单位：ms</p>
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
                     * 获取<p>分组更新的时间，单位：ms</p>
                     * @return UpdateTime <p>分组更新的时间，单位：ms</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>分组更新的时间，单位：ms</p>
                     * @param _updateTime <p>分组更新的时间，单位：ms</p>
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
                     * 获取<p>分组描述</p>
                     * @return Description <p>分组描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>分组描述</p>
                     * @param _description <p>分组描述</p>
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
                     * 获取<p>分组中的设备数量</p>
                     * @return DeviceNum <p>分组中的设备数量</p>
                     * 
                     */
                    int64_t GetDeviceNum() const;

                    /**
                     * 设置<p>分组中的设备数量</p>
                     * @param _deviceNum <p>分组中的设备数量</p>
                     * 
                     */
                    void SetDeviceNum(const int64_t& _deviceNum);

                    /**
                     * 判断参数 DeviceNum 是否已赋值
                     * @return DeviceNum 是否已赋值
                     * 
                     */
                    bool DeviceNumHasBeenSet() const;

                    /**
                     * 获取<p>分组是否已配置可接入集群。</p><p>枚举值：</p><ul><li>0： 未配置</li><li>1： 已配置</li></ul><p>「未配置」与「已配置为空」两种状态下 AllowedClusterIds 均为空列表，需以本字段区分</p>
                     * @return AccessClustersConfigured <p>分组是否已配置可接入集群。</p><p>枚举值：</p><ul><li>0： 未配置</li><li>1： 已配置</li></ul><p>「未配置」与「已配置为空」两种状态下 AllowedClusterIds 均为空列表，需以本字段区分</p>
                     * 
                     */
                    uint64_t GetAccessClustersConfigured() const;

                    /**
                     * 设置<p>分组是否已配置可接入集群。</p><p>枚举值：</p><ul><li>0： 未配置</li><li>1： 已配置</li></ul><p>「未配置」与「已配置为空」两种状态下 AllowedClusterIds 均为空列表，需以本字段区分</p>
                     * @param _accessClustersConfigured <p>分组是否已配置可接入集群。</p><p>枚举值：</p><ul><li>0： 未配置</li><li>1： 已配置</li></ul><p>「未配置」与「已配置为空」两种状态下 AllowedClusterIds 均为空列表，需以本字段区分</p>
                     * 
                     */
                    void SetAccessClustersConfigured(const uint64_t& _accessClustersConfigured);

                    /**
                     * 判断参数 AccessClustersConfigured 是否已赋值
                     * @return AccessClustersConfigured 是否已赋值
                     * 
                     */
                    bool AccessClustersConfiguredHasBeenSet() const;

                    /**
                     * 获取<p>分组配置的可接入自有网关集群 ID 列表；未配置或已配置为空均返回空列表</p>
                     * @return AllowedClusterIds <p>分组配置的可接入自有网关集群 ID 列表；未配置或已配置为空均返回空列表</p>
                     * 
                     */
                    std::vector<std::string> GetAllowedClusterIds() const;

                    /**
                     * 设置<p>分组配置的可接入自有网关集群 ID 列表；未配置或已配置为空均返回空列表</p>
                     * @param _allowedClusterIds <p>分组配置的可接入自有网关集群 ID 列表；未配置或已配置为空均返回空列表</p>
                     * 
                     */
                    void SetAllowedClusterIds(const std::vector<std::string>& _allowedClusterIds);

                    /**
                     * 判断参数 AllowedClusterIds 是否已赋值
                     * @return AllowedClusterIds 是否已赋值
                     * 
                     */
                    bool AllowedClusterIdsHasBeenSet() const;

                private:

                    /**
                     * <p>分组ID</p>
                     */
                    std::string m_groupId;
                    bool m_groupIdHasBeenSet;

                    /**
                     * <p>分组名</p>
                     */
                    std::string m_groupName;
                    bool m_groupNameHasBeenSet;

                    /**
                     * <p>分组创建的时间，单位：ms</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>分组更新的时间，单位：ms</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>分组描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>分组中的设备数量</p>
                     */
                    int64_t m_deviceNum;
                    bool m_deviceNumHasBeenSet;

                    /**
                     * <p>分组是否已配置可接入集群。</p><p>枚举值：</p><ul><li>0： 未配置</li><li>1： 已配置</li></ul><p>「未配置」与「已配置为空」两种状态下 AllowedClusterIds 均为空列表，需以本字段区分</p>
                     */
                    uint64_t m_accessClustersConfigured;
                    bool m_accessClustersConfiguredHasBeenSet;

                    /**
                     * <p>分组配置的可接入自有网关集群 ID 列表；未配置或已配置为空均返回空列表</p>
                     */
                    std::vector<std::string> m_allowedClusterIds;
                    bool m_allowedClusterIdsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_GROUPINFO_H_

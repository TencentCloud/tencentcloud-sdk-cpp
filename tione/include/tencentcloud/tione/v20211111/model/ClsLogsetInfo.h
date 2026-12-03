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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CLSLOGSETINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CLSLOGSETINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ClsTag.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 镜像 CLS LogsetInfo（日志集）
                */
                class ClsLogsetInfo : public AbstractModel
                {
                public:
                    ClsLogsetInfo();
                    ~ClsLogsetInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取日志集 ID
                     * @return LogsetId 日志集 ID
                     * 
                     */
                    std::string GetLogsetId() const;

                    /**
                     * 设置日志集 ID
                     * @param _logsetId 日志集 ID
                     * 
                     */
                    void SetLogsetId(const std::string& _logsetId);

                    /**
                     * 判断参数 LogsetId 是否已赋值
                     * @return LogsetId 是否已赋值
                     * 
                     */
                    bool LogsetIdHasBeenSet() const;

                    /**
                     * 获取日志集名称
                     * @return LogsetName 日志集名称
                     * 
                     */
                    std::string GetLogsetName() const;

                    /**
                     * 设置日志集名称
                     * @param _logsetName 日志集名称
                     * 
                     */
                    void SetLogsetName(const std::string& _logsetName);

                    /**
                     * 判断参数 LogsetName 是否已赋值
                     * @return LogsetName 是否已赋值
                     * 
                     */
                    bool LogsetNameHasBeenSet() const;

                    /**
                     * 获取创建时间，格式 YYYY-MM-DD HH:MM:SS
                     * @return CreateTime 创建时间，格式 YYYY-MM-DD HH:MM:SS
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间，格式 YYYY-MM-DD HH:MM:SS
                     * @param _createTime 创建时间，格式 YYYY-MM-DD HH:MM:SS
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
                     * 获取非空则表示创建该日志集的服务方 Uin
                     * @return AssumerUin 非空则表示创建该日志集的服务方 Uin
                     * 
                     */
                    uint64_t GetAssumerUin() const;

                    /**
                     * 设置非空则表示创建该日志集的服务方 Uin
                     * @param _assumerUin 非空则表示创建该日志集的服务方 Uin
                     * 
                     */
                    void SetAssumerUin(const uint64_t& _assumerUin);

                    /**
                     * 判断参数 AssumerUin 是否已赋值
                     * @return AssumerUin 是否已赋值
                     * 
                     */
                    bool AssumerUinHasBeenSet() const;

                    /**
                     * 获取云产品标识
                     * @return AssumerName 云产品标识
                     * 
                     */
                    std::string GetAssumerName() const;

                    /**
                     * 设置云产品标识
                     * @param _assumerName 云产品标识
                     * 
                     */
                    void SetAssumerName(const std::string& _assumerName);

                    /**
                     * 判断参数 AssumerName 是否已赋值
                     * @return AssumerName 是否已赋值
                     * 
                     */
                    bool AssumerNameHasBeenSet() const;

                    /**
                     * 获取日志集绑定的标签
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Tags 日志集绑定的标签
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<ClsTag> GetTags() const;

                    /**
                     * 设置日志集绑定的标签
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _tags 日志集绑定的标签
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTags(const std::vector<ClsTag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取日志集下日志主题的数目
                     * @return TopicCount 日志集下日志主题的数目
                     * 
                     */
                    int64_t GetTopicCount() const;

                    /**
                     * 设置日志集下日志主题的数目
                     * @param _topicCount 日志集下日志主题的数目
                     * 
                     */
                    void SetTopicCount(const int64_t& _topicCount);

                    /**
                     * 判断参数 TopicCount 是否已赋值
                     * @return TopicCount 是否已赋值
                     * 
                     */
                    bool TopicCountHasBeenSet() const;

                    /**
                     * 获取非空则表示创建该日志集的服务方角色
                     * @return RoleName 非空则表示创建该日志集的服务方角色
                     * 
                     */
                    std::string GetRoleName() const;

                    /**
                     * 设置非空则表示创建该日志集的服务方角色
                     * @param _roleName 非空则表示创建该日志集的服务方角色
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
                     * 获取日志集下指标主题的数目
                     * @return MetricTopicCount 日志集下指标主题的数目
                     * 
                     */
                    int64_t GetMetricTopicCount() const;

                    /**
                     * 设置日志集下指标主题的数目
                     * @param _metricTopicCount 日志集下指标主题的数目
                     * 
                     */
                    void SetMetricTopicCount(const int64_t& _metricTopicCount);

                    /**
                     * 判断参数 MetricTopicCount 是否已赋值
                     * @return MetricTopicCount 是否已赋值
                     * 
                     */
                    bool MetricTopicCountHasBeenSet() const;

                private:

                    /**
                     * 日志集 ID
                     */
                    std::string m_logsetId;
                    bool m_logsetIdHasBeenSet;

                    /**
                     * 日志集名称
                     */
                    std::string m_logsetName;
                    bool m_logsetNameHasBeenSet;

                    /**
                     * 创建时间，格式 YYYY-MM-DD HH:MM:SS
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 非空则表示创建该日志集的服务方 Uin
                     */
                    uint64_t m_assumerUin;
                    bool m_assumerUinHasBeenSet;

                    /**
                     * 云产品标识
                     */
                    std::string m_assumerName;
                    bool m_assumerNameHasBeenSet;

                    /**
                     * 日志集绑定的标签
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<ClsTag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * 日志集下日志主题的数目
                     */
                    int64_t m_topicCount;
                    bool m_topicCountHasBeenSet;

                    /**
                     * 非空则表示创建该日志集的服务方角色
                     */
                    std::string m_roleName;
                    bool m_roleNameHasBeenSet;

                    /**
                     * 日志集下指标主题的数目
                     */
                    int64_t m_metricTopicCount;
                    bool m_metricTopicCountHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CLSLOGSETINFO_H_

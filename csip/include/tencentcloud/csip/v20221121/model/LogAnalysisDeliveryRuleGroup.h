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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYRULEGROUP_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYRULEGROUP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 单个投递规则组：一批日志子类型投递到一个目标。规则组没有ID，数组下标即编号
                */
                class LogAnalysisDeliveryRuleGroup : public AbstractModel
                {
                public:
                    LogAnalysisDeliveryRuleGroup();
                    ~LogAnalysisDeliveryRuleGroup() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>该组投递的日志子分类</p>
                     * @return LogSubCategory <p>该组投递的日志子分类</p>
                     * 
                     */
                    std::vector<std::string> GetLogSubCategory() const;

                    /**
                     * 设置<p>该组投递的日志子分类</p>
                     * @param _logSubCategory <p>该组投递的日志子分类</p>
                     * 
                     */
                    void SetLogSubCategory(const std::vector<std::string>& _logSubCategory);

                    /**
                     * 判断参数 LogSubCategory 是否已赋值
                     * @return LogSubCategory 是否已赋值
                     * 
                     */
                    bool LogSubCategoryHasBeenSet() const;

                    /**
                     * 获取<p>是否投递该分类下全部子分类 0否 1是</p>
                     * @return IsAllSubCategory <p>是否投递该分类下全部子分类 0否 1是</p>
                     * 
                     */
                    int64_t GetIsAllSubCategory() const;

                    /**
                     * 设置<p>是否投递该分类下全部子分类 0否 1是</p>
                     * @param _isAllSubCategory <p>是否投递该分类下全部子分类 0否 1是</p>
                     * 
                     */
                    void SetIsAllSubCategory(const int64_t& _isAllSubCategory);

                    /**
                     * 判断参数 IsAllSubCategory 是否已赋值
                     * @return IsAllSubCategory 是否已赋值
                     * 
                     */
                    bool IsAllSubCategoryHasBeenSet() const;

                    /**
                     * 获取<p>目标地域</p>
                     * @return Region <p>目标地域</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>目标地域</p>
                     * @param _region <p>目标地域</p>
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
                     * 获取<p>日志集ID</p>
                     * @return LogsetId <p>日志集ID</p>
                     * 
                     */
                    std::string GetLogsetId() const;

                    /**
                     * 设置<p>日志集ID</p>
                     * @param _logsetId <p>日志集ID</p>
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
                     * 获取<p>日志集名称</p>
                     * @return LogsetName <p>日志集名称</p>
                     * 
                     */
                    std::string GetLogsetName() const;

                    /**
                     * 设置<p>日志集名称</p>
                     * @param _logsetName <p>日志集名称</p>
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
                     * 获取<p>Kafka TopicId / CLS TopicId</p>
                     * @return TopicId <p>Kafka TopicId / CLS TopicId</p>
                     * 
                     */
                    std::string GetTopicId() const;

                    /**
                     * 设置<p>Kafka TopicId / CLS TopicId</p>
                     * @param _topicId <p>Kafka TopicId / CLS TopicId</p>
                     * 
                     */
                    void SetTopicId(const std::string& _topicId);

                    /**
                     * 判断参数 TopicId 是否已赋值
                     * @return TopicId 是否已赋值
                     * 
                     */
                    bool TopicIdHasBeenSet() const;

                    /**
                     * 获取<p>Kafka TopicName</p>
                     * @return TopicName <p>Kafka TopicName</p>
                     * 
                     */
                    std::string GetTopicName() const;

                    /**
                     * 设置<p>Kafka TopicName</p>
                     * @param _topicName <p>Kafka TopicName</p>
                     * 
                     */
                    void SetTopicName(const std::string& _topicName);

                    /**
                     * 判断参数 TopicName 是否已赋值
                     * @return TopicName 是否已赋值
                     * 
                     */
                    bool TopicNameHasBeenSet() const;

                    /**
                     * 获取<p>CLS投递任务ID，只读字段，写入时忽略</p>
                     * @return InstanceId <p>CLS投递任务ID，只读字段，写入时忽略</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>CLS投递任务ID，只读字段，写入时忽略</p>
                     * @param _instanceId <p>CLS投递任务ID，只读字段，写入时忽略</p>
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
                     * 获取<p>本规则组的投递状态，只读字段，写入时忽略</p>
                     * @return DeliveryStatus <p>本规则组的投递状态，只读字段，写入时忽略</p>
                     * 
                     */
                    int64_t GetDeliveryStatus() const;

                    /**
                     * 设置<p>本规则组的投递状态，只读字段，写入时忽略</p>
                     * @param _deliveryStatus <p>本规则组的投递状态，只读字段，写入时忽略</p>
                     * 
                     */
                    void SetDeliveryStatus(const int64_t& _deliveryStatus);

                    /**
                     * 判断参数 DeliveryStatus 是否已赋值
                     * @return DeliveryStatus 是否已赋值
                     * 
                     */
                    bool DeliveryStatusHasBeenSet() const;

                    /**
                     * 获取<p>本规则组的错误信息，只读字段，写入时忽略</p>
                     * @return ErrorInfo <p>本规则组的错误信息，只读字段，写入时忽略</p>
                     * 
                     */
                    std::string GetErrorInfo() const;

                    /**
                     * 设置<p>本规则组的错误信息，只读字段，写入时忽略</p>
                     * @param _errorInfo <p>本规则组的错误信息，只读字段，写入时忽略</p>
                     * 
                     */
                    void SetErrorInfo(const std::string& _errorInfo);

                    /**
                     * 判断参数 ErrorInfo 是否已赋值
                     * @return ErrorInfo 是否已赋值
                     * 
                     */
                    bool ErrorInfoHasBeenSet() const;

                    /**
                     * 获取<p>最近更新时间，只读字段，写入时忽略</p>
                     * @return UpdateTime <p>最近更新时间，只读字段，写入时忽略</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>最近更新时间，只读字段，写入时忽略</p>
                     * @param _updateTime <p>最近更新时间，只读字段，写入时忽略</p>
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
                     * <p>该组投递的日志子分类</p>
                     */
                    std::vector<std::string> m_logSubCategory;
                    bool m_logSubCategoryHasBeenSet;

                    /**
                     * <p>是否投递该分类下全部子分类 0否 1是</p>
                     */
                    int64_t m_isAllSubCategory;
                    bool m_isAllSubCategoryHasBeenSet;

                    /**
                     * <p>目标地域</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>日志集ID</p>
                     */
                    std::string m_logsetId;
                    bool m_logsetIdHasBeenSet;

                    /**
                     * <p>日志集名称</p>
                     */
                    std::string m_logsetName;
                    bool m_logsetNameHasBeenSet;

                    /**
                     * <p>Kafka TopicId / CLS TopicId</p>
                     */
                    std::string m_topicId;
                    bool m_topicIdHasBeenSet;

                    /**
                     * <p>Kafka TopicName</p>
                     */
                    std::string m_topicName;
                    bool m_topicNameHasBeenSet;

                    /**
                     * <p>CLS投递任务ID，只读字段，写入时忽略</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>本规则组的投递状态，只读字段，写入时忽略</p>
                     */
                    int64_t m_deliveryStatus;
                    bool m_deliveryStatusHasBeenSet;

                    /**
                     * <p>本规则组的错误信息，只读字段，写入时忽略</p>
                     */
                    std::string m_errorInfo;
                    bool m_errorInfoHasBeenSet;

                    /**
                     * <p>最近更新时间，只读字段，写入时忽略</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGANALYSISDELIVERYRULEGROUP_H_

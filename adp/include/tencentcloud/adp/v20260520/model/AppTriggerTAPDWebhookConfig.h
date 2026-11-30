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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_APPTRIGGERTAPDWEBHOOKCONFIG_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_APPTRIGGERTAPDWEBHOOKCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * TAPD Webhook 来源配置。
                */
                class AppTriggerTAPDWebhookConfig : public AbstractModel
                {
                public:
                    AppTriggerTAPDWebhookConfig();
                    ~AppTriggerTAPDWebhookConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>监听的 TAPD 事件标识，原值传递，1 至 20 个，如 story::create、bug::update。</p>
                     * @return EventList <p>监听的 TAPD 事件标识，原值传递，1 至 20 个，如 story::create、bug::update。</p>
                     * 
                     */
                    std::vector<std::string> GetEventList() const;

                    /**
                     * 设置<p>监听的 TAPD 事件标识，原值传递，1 至 20 个，如 story::create、bug::update。</p>
                     * @param _eventList <p>监听的 TAPD 事件标识，原值传递，1 至 20 个，如 story::create、bug::update。</p>
                     * 
                     */
                    void SetEventList(const std::vector<std::string>& _eventList);

                    /**
                     * 判断参数 EventList 是否已赋值
                     * @return EventList 是否已赋值
                     * 
                     */
                    bool EventListHasBeenSet() const;

                    /**
                     * 获取<p>TAPD 项目 ID，不能为空。</p>
                     * @return ProjectId <p>TAPD 项目 ID，不能为空。</p>
                     * 
                     */
                    std::string GetProjectId() const;

                    /**
                     * 设置<p>TAPD 项目 ID，不能为空。</p>
                     * @param _projectId <p>TAPD 项目 ID，不能为空。</p>
                     * 
                     */
                    void SetProjectId(const std::string& _projectId);

                    /**
                     * 判断参数 ProjectId 是否已赋值
                     * @return ProjectId 是否已赋值
                     * 
                     */
                    bool ProjectIdHasBeenSet() const;

                    /**
                     * 获取<p>项目名称</p>
                     * @return ProjectName <p>项目名称</p>
                     * 
                     */
                    std::string GetProjectName() const;

                    /**
                     * 设置<p>项目名称</p>
                     * @param _projectName <p>项目名称</p>
                     * 
                     */
                    void SetProjectName(const std::string& _projectName);

                    /**
                     * 判断参数 ProjectName 是否已赋值
                     * @return ProjectName 是否已赋值
                     * 
                     */
                    bool ProjectNameHasBeenSet() const;

                private:

                    /**
                     * <p>监听的 TAPD 事件标识，原值传递，1 至 20 个，如 story::create、bug::update。</p>
                     */
                    std::vector<std::string> m_eventList;
                    bool m_eventListHasBeenSet;

                    /**
                     * <p>TAPD 项目 ID，不能为空。</p>
                     */
                    std::string m_projectId;
                    bool m_projectIdHasBeenSet;

                    /**
                     * <p>项目名称</p>
                     */
                    std::string m_projectName;
                    bool m_projectNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_APPTRIGGERTAPDWEBHOOKCONFIG_H_

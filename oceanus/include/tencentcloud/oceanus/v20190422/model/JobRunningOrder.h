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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_JOBRUNNINGORDER_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_JOBRUNNINGORDER_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * 本次启动的每个作业及其新建实例的编号
                */
                class JobRunningOrder : public AbstractModel
                {
                public:
                    JobRunningOrder();
                    ~JobRunningOrder() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>作业id</p>
                     * @return JobId <p>作业id</p>
                     * 
                     */
                    std::string GetJobId() const;

                    /**
                     * 设置<p>作业id</p>
                     * @param _jobId <p>作业id</p>
                     * 
                     */
                    void SetJobId(const std::string& _jobId);

                    /**
                     * 判断参数 JobId 是否已赋值
                     * @return JobId 是否已赋值
                     * 
                     */
                    bool JobIdHasBeenSet() const;

                    /**
                     * 获取<p>作业启动的实例序号</p>
                     * @return RunningOrderId <p>作业启动的实例序号</p>
                     * 
                     */
                    uint64_t GetRunningOrderId() const;

                    /**
                     * 设置<p>作业启动的实例序号</p>
                     * @param _runningOrderId <p>作业启动的实例序号</p>
                     * 
                     */
                    void SetRunningOrderId(const uint64_t& _runningOrderId);

                    /**
                     * 判断参数 RunningOrderId 是否已赋值
                     * @return RunningOrderId 是否已赋值
                     * 
                     */
                    bool RunningOrderIdHasBeenSet() const;

                private:

                    /**
                     * <p>作业id</p>
                     */
                    std::string m_jobId;
                    bool m_jobIdHasBeenSet;

                    /**
                     * <p>作业启动的实例序号</p>
                     */
                    uint64_t m_runningOrderId;
                    bool m_runningOrderIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_JOBRUNNINGORDER_H_

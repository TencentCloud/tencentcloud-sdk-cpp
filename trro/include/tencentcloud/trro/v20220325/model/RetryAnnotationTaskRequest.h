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

#ifndef TENCENTCLOUD_TRRO_V20220325_MODEL_RETRYANNOTATIONTASKREQUEST_H_
#define TENCENTCLOUD_TRRO_V20220325_MODEL_RETRYANNOTATIONTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trro
    {
        namespace V20220325
        {
            namespace Model
            {
                /**
                * RetryAnnotationTask请求参数结构体
                */
                class RetryAnnotationTaskRequest : public AbstractModel
                {
                public:
                    RetryAnnotationTaskRequest();
                    ~RetryAnnotationTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>处理项 ID</p><p>取值参考：</p><ul><li><a href="https://cloud.tencent.com/document/api/1584/137347">CreateVideoAnnotationJob</a></li><li><a href="https://cloud.tencent.com/document/api/1584/137348">CreateBatchVideoAnnotationJob</a></li></ul><p>仅超时（3）或异常（4）状态可重试</p>
                     * @return TaskId <p>处理项 ID</p><p>取值参考：</p><ul><li><a href="https://cloud.tencent.com/document/api/1584/137347">CreateVideoAnnotationJob</a></li><li><a href="https://cloud.tencent.com/document/api/1584/137348">CreateBatchVideoAnnotationJob</a></li></ul><p>仅超时（3）或异常（4）状态可重试</p>
                     * 
                     */
                    std::string GetTaskId() const;

                    /**
                     * 设置<p>处理项 ID</p><p>取值参考：</p><ul><li><a href="https://cloud.tencent.com/document/api/1584/137347">CreateVideoAnnotationJob</a></li><li><a href="https://cloud.tencent.com/document/api/1584/137348">CreateBatchVideoAnnotationJob</a></li></ul><p>仅超时（3）或异常（4）状态可重试</p>
                     * @param _taskId <p>处理项 ID</p><p>取值参考：</p><ul><li><a href="https://cloud.tencent.com/document/api/1584/137347">CreateVideoAnnotationJob</a></li><li><a href="https://cloud.tencent.com/document/api/1584/137348">CreateBatchVideoAnnotationJob</a></li></ul><p>仅超时（3）或异常（4）状态可重试</p>
                     * 
                     */
                    void SetTaskId(const std::string& _taskId);

                    /**
                     * 判断参数 TaskId 是否已赋值
                     * @return TaskId 是否已赋值
                     * 
                     */
                    bool TaskIdHasBeenSet() const;

                private:

                    /**
                     * <p>处理项 ID</p><p>取值参考：</p><ul><li><a href="https://cloud.tencent.com/document/api/1584/137347">CreateVideoAnnotationJob</a></li><li><a href="https://cloud.tencent.com/document/api/1584/137348">CreateBatchVideoAnnotationJob</a></li></ul><p>仅超时（3）或异常（4）状态可重试</p>
                     */
                    std::string m_taskId;
                    bool m_taskIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRRO_V20220325_MODEL_RETRYANNOTATIONTASKREQUEST_H_

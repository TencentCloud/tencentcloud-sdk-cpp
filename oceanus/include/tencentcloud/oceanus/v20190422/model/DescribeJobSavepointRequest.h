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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBSAVEPOINTREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBSAVEPOINTREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeJobSavepoint请求参数结构体
                */
                class DescribeJobSavepointRequest : public AbstractModel
                {
                public:
                    DescribeJobSavepointRequest();
                    ~DescribeJobSavepointRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>作业 SerialId</p>
                     * @return JobId <p>作业 SerialId</p>
                     * 
                     */
                    std::string GetJobId() const;

                    /**
                     * 设置<p>作业 SerialId</p>
                     * @param _jobId <p>作业 SerialId</p>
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
                     * 获取<p>分页参数，单页总数</p>
                     * @return Limit <p>分页参数，单页总数</p>
                     * 
                     */
                    int64_t GetLimit() const;

                    /**
                     * 设置<p>分页参数，单页总数</p>
                     * @param _limit <p>分页参数，单页总数</p>
                     * 
                     */
                    void SetLimit(const int64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>分页参数，偏移量</p>
                     * @return Offset <p>分页参数，偏移量</p>
                     * 
                     */
                    int64_t GetOffset() const;

                    /**
                     * 设置<p>分页参数，偏移量</p>
                     * @param _offset <p>分页参数，偏移量</p>
                     * 
                     */
                    void SetOffset(const int64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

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
                     * 获取<p>2 是checkpoint<br>1 是触发savepoint<br>3 停止触发的savepoint</p>
                     * @return RecordTypes <p>2 是checkpoint<br>1 是触发savepoint<br>3 停止触发的savepoint</p>
                     * 
                     */
                    std::vector<int64_t> GetRecordTypes() const;

                    /**
                     * 设置<p>2 是checkpoint<br>1 是触发savepoint<br>3 停止触发的savepoint</p>
                     * @param _recordTypes <p>2 是checkpoint<br>1 是触发savepoint<br>3 停止触发的savepoint</p>
                     * 
                     */
                    void SetRecordTypes(const std::vector<int64_t>& _recordTypes);

                    /**
                     * 判断参数 RecordTypes 是否已赋值
                     * @return RecordTypes 是否已赋值
                     * 
                     */
                    bool RecordTypesHasBeenSet() const;

                    /**
                     * 获取<p>实例id</p>
                     * @return JobInstanceSerialId <p>实例id</p>
                     * 
                     */
                    std::string GetJobInstanceSerialId() const;

                    /**
                     * 设置<p>实例id</p>
                     * @param _jobInstanceSerialId <p>实例id</p>
                     * 
                     */
                    void SetJobInstanceSerialId(const std::string& _jobInstanceSerialId);

                    /**
                     * 判断参数 JobInstanceSerialId 是否已赋值
                     * @return JobInstanceSerialId 是否已赋值
                     * 
                     */
                    bool JobInstanceSerialIdHasBeenSet() const;

                private:

                    /**
                     * <p>作业 SerialId</p>
                     */
                    std::string m_jobId;
                    bool m_jobIdHasBeenSet;

                    /**
                     * <p>分页参数，单页总数</p>
                     */
                    int64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>分页参数，偏移量</p>
                     */
                    int64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                    /**
                     * <p>2 是checkpoint<br>1 是触发savepoint<br>3 停止触发的savepoint</p>
                     */
                    std::vector<int64_t> m_recordTypes;
                    bool m_recordTypesHasBeenSet;

                    /**
                     * <p>实例id</p>
                     */
                    std::string m_jobInstanceSerialId;
                    bool m_jobInstanceSerialIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_DESCRIBEJOBSAVEPOINTREQUEST_H_

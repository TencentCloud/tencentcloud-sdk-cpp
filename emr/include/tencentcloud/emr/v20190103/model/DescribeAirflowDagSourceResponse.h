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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBEAIRFLOWDAGSOURCERESPONSE_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBEAIRFLOWDAGSOURCERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/AirflowDagSourceInput.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * DescribeAirflowDagSource返回参数结构体
                */
                class DescribeAirflowDagSourceResponse : public AbstractModel
                {
                public:
                    DescribeAirflowDagSourceResponse();
                    ~DescribeAirflowDagSourceResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>dag源</p>
                     * @return DagSource <p>dag源</p>
                     * 
                     */
                    AirflowDagSourceInput GetDagSource() const;

                    /**
                     * 判断参数 DagSource 是否已赋值
                     * @return DagSource 是否已赋值
                     * 
                     */
                    bool DagSourceHasBeenSet() const;

                private:

                    /**
                     * <p>dag源</p>
                     */
                    AirflowDagSourceInput m_dagSource;
                    bool m_dagSourceHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_DESCRIBEAIRFLOWDAGSOURCERESPONSE_H_

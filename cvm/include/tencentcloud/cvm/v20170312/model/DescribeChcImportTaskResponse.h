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

#ifndef TENCENTCLOUD_CVM_V20170312_MODEL_DESCRIBECHCIMPORTTASKRESPONSE_H_
#define TENCENTCLOUD_CVM_V20170312_MODEL_DESCRIBECHCIMPORTTASKRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cvm/v20170312/model/ChcImportResult.h>


namespace TencentCloud
{
    namespace Cvm
    {
        namespace V20170312
        {
            namespace Model
            {
                /**
                * DescribeChcImportTask返回参数结构体
                */
                class DescribeChcImportTaskResponse : public AbstractModel
                {
                public:
                    DescribeChcImportTaskResponse();
                    ~DescribeChcImportTaskResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>导入任务状态</p><p>枚举值：</p><ul><li>RUNNING： 导入任务运行中</li><li>SUCCESS： 全部导入成功</li><li>FAILED： 全部导入失败</li><li>PARTIALLY_FAILED： 部分导入失败</li></ul>
                     * @return TaskStatus <p>导入任务状态</p><p>枚举值：</p><ul><li>RUNNING： 导入任务运行中</li><li>SUCCESS： 全部导入成功</li><li>FAILED： 全部导入失败</li><li>PARTIALLY_FAILED： 部分导入失败</li></ul>
                     * 
                     */
                    std::string GetTaskStatus() const;

                    /**
                     * 判断参数 TaskStatus 是否已赋值
                     * @return TaskStatus 是否已赋值
                     * 
                     */
                    bool TaskStatusHasBeenSet() const;

                    /**
                     * 获取<p>导入任务详情，SN 维度的结果。如果任务为 RUNNING 状态，此字段值为空数组 []</p>
                     * @return TaskResultSet <p>导入任务详情，SN 维度的结果。如果任务为 RUNNING 状态，此字段值为空数组 []</p>
                     * 
                     */
                    std::vector<ChcImportResult> GetTaskResultSet() const;

                    /**
                     * 判断参数 TaskResultSet 是否已赋值
                     * @return TaskResultSet 是否已赋值
                     * 
                     */
                    bool TaskResultSetHasBeenSet() const;

                private:

                    /**
                     * <p>导入任务状态</p><p>枚举值：</p><ul><li>RUNNING： 导入任务运行中</li><li>SUCCESS： 全部导入成功</li><li>FAILED： 全部导入失败</li><li>PARTIALLY_FAILED： 部分导入失败</li></ul>
                     */
                    std::string m_taskStatus;
                    bool m_taskStatusHasBeenSet;

                    /**
                     * <p>导入任务详情，SN 维度的结果。如果任务为 RUNNING 状态，此字段值为空数组 []</p>
                     */
                    std::vector<ChcImportResult> m_taskResultSet;
                    bool m_taskResultSetHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CVM_V20170312_MODEL_DESCRIBECHCIMPORTTASKRESPONSE_H_

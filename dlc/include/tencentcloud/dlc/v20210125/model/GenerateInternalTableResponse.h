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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_GENERATEINTERNALTABLERESPONSE_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_GENERATEINTERNALTABLERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/Execution.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * GenerateInternalTable返回参数结构体
                */
                class GenerateInternalTableResponse : public AbstractModel
                {
                public:
                    GenerateInternalTableResponse();
                    ~GenerateInternalTableResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>返回sql</p>
                     * @return Execution <p>返回sql</p>
                     * 
                     */
                    Execution GetExecution() const;

                    /**
                     * 判断参数 Execution 是否已赋值
                     * @return Execution 是否已赋值
                     * 
                     */
                    bool ExecutionHasBeenSet() const;

                    /**
                     * 获取<p>是否tciceberg</p>
                     * @return IsTIcebergSql <p>是否tciceberg</p>
                     * 
                     */
                    bool GetIsTIcebergSql() const;

                    /**
                     * 判断参数 IsTIcebergSql 是否已赋值
                     * @return IsTIcebergSql 是否已赋值
                     * 
                     */
                    bool IsTIcebergSqlHasBeenSet() const;

                private:

                    /**
                     * <p>返回sql</p>
                     */
                    Execution m_execution;
                    bool m_executionHasBeenSet;

                    /**
                     * <p>是否tciceberg</p>
                     */
                    bool m_isTIcebergSql;
                    bool m_isTIcebergSqlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_GENERATEINTERNALTABLERESPONSE_H_

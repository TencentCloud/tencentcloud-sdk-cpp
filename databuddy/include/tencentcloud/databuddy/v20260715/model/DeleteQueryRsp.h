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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEQUERYRSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEQUERYRSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 删除SQL脚本响应
                */
                class DeleteQueryRsp : public AbstractModel
                {
                public:
                    DeleteQueryRsp();
                    ~DeleteQueryRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取SQL脚本ID
                     * @return QueryId SQL脚本ID
                     * 
                     */
                    std::string GetQueryId() const;

                    /**
                     * 设置SQL脚本ID
                     * @param _queryId SQL脚本ID
                     * 
                     */
                    void SetQueryId(const std::string& _queryId);

                    /**
                     * 判断参数 QueryId 是否已赋值
                     * @return QueryId 是否已赋值
                     * 
                     */
                    bool QueryIdHasBeenSet() const;

                    /**
                     * 获取操作状态：true(成功) 或 false(失败)
                     * @return Status 操作状态：true(成功) 或 false(失败)
                     * 
                     */
                    bool GetStatus() const;

                    /**
                     * 设置操作状态：true(成功) 或 false(失败)
                     * @param _status 操作状态：true(成功) 或 false(失败)
                     * 
                     */
                    void SetStatus(const bool& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                private:

                    /**
                     * SQL脚本ID
                     */
                    std::string m_queryId;
                    bool m_queryIdHasBeenSet;

                    /**
                     * 操作状态：true(成功) 或 false(失败)
                     */
                    bool m_status;
                    bool m_statusHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_DELETEQUERYRSP_H_

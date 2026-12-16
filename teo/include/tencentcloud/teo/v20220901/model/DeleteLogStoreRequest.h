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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_DELETELOGSTOREREQUEST_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_DELETELOGSTOREREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * DeleteLogStore请求参数结构体
                */
                class DeleteLogStoreRequest : public AbstractModel
                {
                public:
                    DeleteLogStoreRequest();
                    ~DeleteLogStoreRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>待删除的日志库所属站点 ID 。</p>
                     * @return ZoneId <p>待删除的日志库所属站点 ID 。</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>待删除的日志库所属站点 ID 。</p>
                     * @param _zoneId <p>待删除的日志库所属站点 ID 。</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>待删除的日志库 ID 。</p>
                     * @return LogStoreId <p>待删除的日志库 ID 。</p>
                     * 
                     */
                    std::string GetLogStoreId() const;

                    /**
                     * 设置<p>待删除的日志库 ID 。</p>
                     * @param _logStoreId <p>待删除的日志库 ID 。</p>
                     * 
                     */
                    void SetLogStoreId(const std::string& _logStoreId);

                    /**
                     * 判断参数 LogStoreId 是否已赋值
                     * @return LogStoreId 是否已赋值
                     * 
                     */
                    bool LogStoreIdHasBeenSet() const;

                private:

                    /**
                     * <p>待删除的日志库所属站点 ID 。</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>待删除的日志库 ID 。</p>
                     */
                    std::string m_logStoreId;
                    bool m_logStoreIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_DELETELOGSTOREREQUEST_H_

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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_MODIFYLOGSTOREREQUEST_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_MODIFYLOGSTOREREQUEST_H_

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
                * ModifyLogStore请求参数结构体
                */
                class ModifyLogStoreRequest : public AbstractModel
                {
                public:
                    ModifyLogStoreRequest();
                    ~ModifyLogStoreRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>待修改的日志库所属站点 ID。</p>
                     * @return ZoneId <p>待修改的日志库所属站点 ID。</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>待修改的日志库所属站点 ID。</p>
                     * @param _zoneId <p>待修改的日志库所属站点 ID。</p>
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
                     * 获取<p>待修改的日志库 ID 。</p>
                     * @return LogStoreId <p>待修改的日志库 ID 。</p>
                     * 
                     */
                    std::string GetLogStoreId() const;

                    /**
                     * 设置<p>待修改的日志库 ID 。</p>
                     * @param _logStoreId <p>待修改的日志库 ID 。</p>
                     * 
                     */
                    void SetLogStoreId(const std::string& _logStoreId);

                    /**
                     * 判断参数 LogStoreId 是否已赋值
                     * @return LogStoreId 是否已赋值
                     * 
                     */
                    bool LogStoreIdHasBeenSet() const;

                    /**
                     * 获取<p>日志库内日志留存时长，单位：天。可选值：<ul><li>31 ；</li><li>183 ；</li><li>365 。</li></ul><strong>注意</strong>：修改日志存储时长后，已有日志与新增日志将统一按照修改后存储时长淘汰，预计 24 小时左右生效。<strong>上一次修改生效前不可再次修改，请谨慎修改</strong>。</p>
                     * @return RetentionDays <p>日志库内日志留存时长，单位：天。可选值：<ul><li>31 ；</li><li>183 ；</li><li>365 。</li></ul><strong>注意</strong>：修改日志存储时长后，已有日志与新增日志将统一按照修改后存储时长淘汰，预计 24 小时左右生效。<strong>上一次修改生效前不可再次修改，请谨慎修改</strong>。</p>
                     * 
                     */
                    int64_t GetRetentionDays() const;

                    /**
                     * 设置<p>日志库内日志留存时长，单位：天。可选值：<ul><li>31 ；</li><li>183 ；</li><li>365 。</li></ul><strong>注意</strong>：修改日志存储时长后，已有日志与新增日志将统一按照修改后存储时长淘汰，预计 24 小时左右生效。<strong>上一次修改生效前不可再次修改，请谨慎修改</strong>。</p>
                     * @param _retentionDays <p>日志库内日志留存时长，单位：天。可选值：<ul><li>31 ；</li><li>183 ；</li><li>365 。</li></ul><strong>注意</strong>：修改日志存储时长后，已有日志与新增日志将统一按照修改后存储时长淘汰，预计 24 小时左右生效。<strong>上一次修改生效前不可再次修改，请谨慎修改</strong>。</p>
                     * 
                     */
                    void SetRetentionDays(const int64_t& _retentionDays);

                    /**
                     * 判断参数 RetentionDays 是否已赋值
                     * @return RetentionDays 是否已赋值
                     * 
                     */
                    bool RetentionDaysHasBeenSet() const;

                private:

                    /**
                     * <p>待修改的日志库所属站点 ID。</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>待修改的日志库 ID 。</p>
                     */
                    std::string m_logStoreId;
                    bool m_logStoreIdHasBeenSet;

                    /**
                     * <p>日志库内日志留存时长，单位：天。可选值：<ul><li>31 ；</li><li>183 ；</li><li>365 。</li></ul><strong>注意</strong>：修改日志存储时长后，已有日志与新增日志将统一按照修改后存储时长淘汰，预计 24 小时左右生效。<strong>上一次修改生效前不可再次修改，请谨慎修改</strong>。</p>
                     */
                    int64_t m_retentionDays;
                    bool m_retentionDaysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_MODIFYLOGSTOREREQUEST_H_

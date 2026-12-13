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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_LOGACCESSSOURCEENTRY_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_LOGACCESSSOURCEENTRY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 日志接入源信息
                */
                class LogAccessSourceEntry : public AbstractModel
                {
                public:
                    LogAccessSourceEntry();
                    ~LogAccessSourceEntry() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>日志过期时间。为空表示未过期</p><p>参数格式：YYYY-DD-MM hh:mm:ss</p>
                     * @return LogExpireTime <p>日志过期时间。为空表示未过期</p><p>参数格式：YYYY-DD-MM hh:mm:ss</p>
                     * 
                     */
                    std::string GetLogExpireTime() const;

                    /**
                     * 设置<p>日志过期时间。为空表示未过期</p><p>参数格式：YYYY-DD-MM hh:mm:ss</p>
                     * @param _logExpireTime <p>日志过期时间。为空表示未过期</p><p>参数格式：YYYY-DD-MM hh:mm:ss</p>
                     * 
                     */
                    void SetLogExpireTime(const std::string& _logExpireTime);

                    /**
                     * 判断参数 LogExpireTime 是否已赋值
                     * @return LogExpireTime 是否已赋值
                     * 
                     */
                    bool LogExpireTimeHasBeenSet() const;

                private:

                    /**
                     * <p>日志过期时间。为空表示未过期</p><p>参数格式：YYYY-DD-MM hh:mm:ss</p>
                     */
                    std::string m_logExpireTime;
                    bool m_logExpireTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_LOGACCESSSOURCEENTRY_H_

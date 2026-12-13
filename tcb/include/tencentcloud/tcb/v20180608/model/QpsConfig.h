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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_QPSCONFIG_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_QPSCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * 环境qps配置
                */
                class QpsConfig : public AbstractModel
                {
                public:
                    QpsConfig();
                    ~QpsConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取
                     * @return QpsQuota 
                     * 
                     */
                    int64_t GetQpsQuota() const;

                    /**
                     * 设置
                     * @param _qpsQuota 
                     * 
                     */
                    void SetQpsQuota(const int64_t& _qpsQuota);

                    /**
                     * 判断参数 QpsQuota 是否已赋值
                     * @return QpsQuota 是否已赋值
                     * 
                     */
                    bool QpsQuotaHasBeenSet() const;

                    /**
                     * 获取
                     * @return QpsCustomLimit 
                     * 
                     */
                    int64_t GetQpsCustomLimit() const;

                    /**
                     * 设置
                     * @param _qpsCustomLimit 
                     * 
                     */
                    void SetQpsCustomLimit(const int64_t& _qpsCustomLimit);

                    /**
                     * 判断参数 QpsCustomLimit 是否已赋值
                     * @return QpsCustomLimit 是否已赋值
                     * 
                     */
                    bool QpsCustomLimitHasBeenSet() const;

                private:

                    /**
                     * 
                     */
                    int64_t m_qpsQuota;
                    bool m_qpsQuotaHasBeenSet;

                    /**
                     * 
                     */
                    int64_t m_qpsCustomLimit;
                    bool m_qpsCustomLimitHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_QPSCONFIG_H_

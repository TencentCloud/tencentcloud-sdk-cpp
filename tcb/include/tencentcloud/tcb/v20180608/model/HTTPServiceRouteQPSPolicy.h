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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICEROUTEQPSPOLICY_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICEROUTEQPSPOLICY_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tcb/v20180608/model/HTTPServiceQPSPerClient.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * 云开发路由限频策略
                */
                class HTTPServiceRouteQPSPolicy : public AbstractModel
                {
                public:
                    HTTPServiceRouteQPSPolicy();
                    ~HTTPServiceRouteQPSPolicy() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>总QPS限制，0 或者-1 表示不限制</p><p>取值范围：[100, 100000]</p><p>默认值：0</p>
                     * @return QPSTotal <p>总QPS限制，0 或者-1 表示不限制</p><p>取值范围：[100, 100000]</p><p>默认值：0</p>
                     * 
                     */
                    int64_t GetQPSTotal() const;

                    /**
                     * 设置<p>总QPS限制，0 或者-1 表示不限制</p><p>取值范围：[100, 100000]</p><p>默认值：0</p>
                     * @param _qPSTotal <p>总QPS限制，0 或者-1 表示不限制</p><p>取值范围：[100, 100000]</p><p>默认值：0</p>
                     * 
                     */
                    void SetQPSTotal(const int64_t& _qPSTotal);

                    /**
                     * 判断参数 QPSTotal 是否已赋值
                     * @return QPSTotal 是否已赋值
                     * 
                     */
                    bool QPSTotalHasBeenSet() const;

                    /**
                     * 获取<p>客户端限频配置</p>
                     * @return QPSPerClient <p>客户端限频配置</p>
                     * 
                     */
                    HTTPServiceQPSPerClient GetQPSPerClient() const;

                    /**
                     * 设置<p>客户端限频配置</p>
                     * @param _qPSPerClient <p>客户端限频配置</p>
                     * 
                     */
                    void SetQPSPerClient(const HTTPServiceQPSPerClient& _qPSPerClient);

                    /**
                     * 判断参数 QPSPerClient 是否已赋值
                     * @return QPSPerClient 是否已赋值
                     * 
                     */
                    bool QPSPerClientHasBeenSet() const;

                private:

                    /**
                     * <p>总QPS限制，0 或者-1 表示不限制</p><p>取值范围：[100, 100000]</p><p>默认值：0</p>
                     */
                    int64_t m_qPSTotal;
                    bool m_qPSTotalHasBeenSet;

                    /**
                     * <p>客户端限频配置</p>
                     */
                    HTTPServiceQPSPerClient m_qPSPerClient;
                    bool m_qPSPerClientHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_HTTPSERVICEROUTEQPSPOLICY_H_

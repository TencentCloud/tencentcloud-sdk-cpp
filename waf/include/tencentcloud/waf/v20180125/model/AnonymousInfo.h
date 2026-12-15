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

#ifndef TENCENTCLOUD_WAF_V20180125_MODEL_ANONYMOUSINFO_H_
#define TENCENTCLOUD_WAF_V20180125_MODEL_ANONYMOUSINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/waf/v20180125/model/ConditionInfo.h>


namespace TencentCloud
{
    namespace Waf
    {
        namespace V20180125
        {
            namespace Model
            {
                /**
                * 免鉴权信息
                */
                class AnonymousInfo : public AbstractModel
                {
                public:
                    AnonymousInfo();
                    ~AnonymousInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>操作列表，支持trackLog(JS/HTTP上传日志  )和realtimeProducer(kafka协议上传日志)</p>
                     * @return Operations <p>操作列表，支持trackLog(JS/HTTP上传日志  )和realtimeProducer(kafka协议上传日志)</p>
                     * 
                     */
                    std::vector<std::string> GetOperations() const;

                    /**
                     * 设置<p>操作列表，支持trackLog(JS/HTTP上传日志  )和realtimeProducer(kafka协议上传日志)</p>
                     * @param _operations <p>操作列表，支持trackLog(JS/HTTP上传日志  )和realtimeProducer(kafka协议上传日志)</p>
                     * 
                     */
                    void SetOperations(const std::vector<std::string>& _operations);

                    /**
                     * 判断参数 Operations 是否已赋值
                     * @return Operations 是否已赋值
                     * 
                     */
                    bool OperationsHasBeenSet() const;

                    /**
                     * 获取<p>条件列表</p>
                     * @return Conditions <p>条件列表</p>
                     * 
                     */
                    std::vector<ConditionInfo> GetConditions() const;

                    /**
                     * 设置<p>条件列表</p>
                     * @param _conditions <p>条件列表</p>
                     * 
                     */
                    void SetConditions(const std::vector<ConditionInfo>& _conditions);

                    /**
                     * 判断参数 Conditions 是否已赋值
                     * @return Conditions 是否已赋值
                     * 
                     */
                    bool ConditionsHasBeenSet() const;

                private:

                    /**
                     * <p>操作列表，支持trackLog(JS/HTTP上传日志  )和realtimeProducer(kafka协议上传日志)</p>
                     */
                    std::vector<std::string> m_operations;
                    bool m_operationsHasBeenSet;

                    /**
                     * <p>条件列表</p>
                     */
                    std::vector<ConditionInfo> m_conditions;
                    bool m_conditionsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_WAF_V20180125_MODEL_ANONYMOUSINFO_H_

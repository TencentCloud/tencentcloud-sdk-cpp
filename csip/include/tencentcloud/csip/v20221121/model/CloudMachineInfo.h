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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_CLOUDMACHINEINFO_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_CLOUDMACHINEINFO_H_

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
                * 多云主机资产统计
                */
                class CloudMachineInfo : public AbstractModel
                {
                public:
                    CloudMachineInfo();
                    ~CloudMachineInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>云服务商枚举</p>
                     * @return CloudFromEnum <p>云服务商枚举</p>
                     * 
                     */
                    std::string GetCloudFromEnum() const;

                    /**
                     * 设置<p>云服务商枚举</p>
                     * @param _cloudFromEnum <p>云服务商枚举</p>
                     * 
                     */
                    void SetCloudFromEnum(const std::string& _cloudFromEnum);

                    /**
                     * 判断参数 CloudFromEnum 是否已赋值
                     * @return CloudFromEnum 是否已赋值
                     * 
                     */
                    bool CloudFromEnumHasBeenSet() const;

                    /**
                     * 获取<p>主机数量</p>
                     * @return Count <p>主机数量</p>
                     * 
                     */
                    int64_t GetCount() const;

                    /**
                     * 设置<p>主机数量</p>
                     * @param _count <p>主机数量</p>
                     * 
                     */
                    void SetCount(const int64_t& _count);

                    /**
                     * 判断参数 Count 是否已赋值
                     * @return Count 是否已赋值
                     * 
                     */
                    bool CountHasBeenSet() const;

                private:

                    /**
                     * <p>云服务商枚举</p>
                     */
                    std::string m_cloudFromEnum;
                    bool m_cloudFromEnumHasBeenSet;

                    /**
                     * <p>主机数量</p>
                     */
                    int64_t m_count;
                    bool m_countHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_CLOUDMACHINEINFO_H_

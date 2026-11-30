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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_EDRALERTCATEGORYCOUNT_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_EDRALERTCATEGORYCOUNT_H_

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
                * EDR告警大类对应的告警数量
                */
                class EdrAlertCategoryCount : public AbstractModel
                {
                public:
                    EdrAlertCategoryCount();
                    ~EdrAlertCategoryCount() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>告警大类（英文枚举：VIRUS_TROJAN/ABNORMAL_LOGIN/HOST_BEHAVIOR/NETWORK_BEHAVIOR/LINK_ENGINE/K8S_API/CONTAINER_ESCAPE）</p>
                     * @return AlertCategory <p>告警大类（英文枚举：VIRUS_TROJAN/ABNORMAL_LOGIN/HOST_BEHAVIOR/NETWORK_BEHAVIOR/LINK_ENGINE/K8S_API/CONTAINER_ESCAPE）</p>
                     * 
                     */
                    std::string GetAlertCategory() const;

                    /**
                     * 设置<p>告警大类（英文枚举：VIRUS_TROJAN/ABNORMAL_LOGIN/HOST_BEHAVIOR/NETWORK_BEHAVIOR/LINK_ENGINE/K8S_API/CONTAINER_ESCAPE）</p>
                     * @param _alertCategory <p>告警大类（英文枚举：VIRUS_TROJAN/ABNORMAL_LOGIN/HOST_BEHAVIOR/NETWORK_BEHAVIOR/LINK_ENGINE/K8S_API/CONTAINER_ESCAPE）</p>
                     * 
                     */
                    void SetAlertCategory(const std::string& _alertCategory);

                    /**
                     * 判断参数 AlertCategory 是否已赋值
                     * @return AlertCategory 是否已赋值
                     * 
                     */
                    bool AlertCategoryHasBeenSet() const;

                    /**
                     * 获取<p>告警数量</p>
                     * @return Count <p>告警数量</p>
                     * 
                     */
                    int64_t GetCount() const;

                    /**
                     * 设置<p>告警数量</p>
                     * @param _count <p>告警数量</p>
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
                     * <p>告警大类（英文枚举：VIRUS_TROJAN/ABNORMAL_LOGIN/HOST_BEHAVIOR/NETWORK_BEHAVIOR/LINK_ENGINE/K8S_API/CONTAINER_ESCAPE）</p>
                     */
                    std::string m_alertCategory;
                    bool m_alertCategoryHasBeenSet;

                    /**
                     * <p>告警数量</p>
                     */
                    int64_t m_count;
                    bool m_countHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_EDRALERTCATEGORYCOUNT_H_

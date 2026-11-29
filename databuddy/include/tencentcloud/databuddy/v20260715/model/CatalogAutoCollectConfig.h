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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CATALOGAUTOCOLLECTCONFIG_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CATALOGAUTOCOLLECTCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/MetaCollectTriggerConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 直连目录创建后的自动元数据采集配置。
                */
                class CatalogAutoCollectConfig : public AbstractModel
                {
                public:
                    CatalogAutoCollectConfig();
                    ~CatalogAutoCollectConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取计算资源ID，必填；目录落库后由采集编排校验，资源可用性及网络等由采集流程校验。
                     * @return ResourceGroupId 计算资源ID，必填；目录落库后由采集编排校验，资源可用性及网络等由采集流程校验。
                     * 
                     */
                    std::string GetResourceGroupId() const;

                    /**
                     * 设置计算资源ID，必填；目录落库后由采集编排校验，资源可用性及网络等由采集流程校验。
                     * @param _resourceGroupId 计算资源ID，必填；目录落库后由采集编排校验，资源可用性及网络等由采集流程校验。
                     * 
                     */
                    void SetResourceGroupId(const std::string& _resourceGroupId);

                    /**
                     * 判断参数 ResourceGroupId 是否已赋值
                     * @return ResourceGroupId 是否已赋值
                     * 
                     */
                    bool ResourceGroupIdHasBeenSet() const;

                    /**
                     * 获取采集调度配置，必填；复用现有 MetaCollectTriggerConfig，目录落库后由既有采集校验。
                     * @return TriggerConfig 采集调度配置，必填；复用现有 MetaCollectTriggerConfig，目录落库后由既有采集校验。
                     * 
                     */
                    MetaCollectTriggerConfig GetTriggerConfig() const;

                    /**
                     * 设置采集调度配置，必填；复用现有 MetaCollectTriggerConfig，目录落库后由既有采集校验。
                     * @param _triggerConfig 采集调度配置，必填；复用现有 MetaCollectTriggerConfig，目录落库后由既有采集校验。
                     * 
                     */
                    void SetTriggerConfig(const MetaCollectTriggerConfig& _triggerConfig);

                    /**
                     * 判断参数 TriggerConfig 是否已赋值
                     * @return TriggerConfig 是否已赋值
                     * 
                     */
                    bool TriggerConfigHasBeenSet() const;

                private:

                    /**
                     * 计算资源ID，必填；目录落库后由采集编排校验，资源可用性及网络等由采集流程校验。
                     */
                    std::string m_resourceGroupId;
                    bool m_resourceGroupIdHasBeenSet;

                    /**
                     * 采集调度配置，必填；复用现有 MetaCollectTriggerConfig，目录落库后由既有采集校验。
                     */
                    MetaCollectTriggerConfig m_triggerConfig;
                    bool m_triggerConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CATALOGAUTOCOLLECTCONFIG_H_

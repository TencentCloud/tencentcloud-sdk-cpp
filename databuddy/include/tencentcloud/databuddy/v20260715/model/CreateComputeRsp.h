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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECOMPUTERSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECOMPUTERSP_H_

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
                * 创建计算资源返回结果
                */
                class CreateComputeRsp : public AbstractModel
                {
                public:
                    CreateComputeRsp();
                    ~CreateComputeRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取[已废弃，请使用 ComputeResourceId] 创建成功返回的计算资源 ID；与 ComputeResourceId 双写同值
                     * @return ResourceId [已废弃，请使用 ComputeResourceId] 创建成功返回的计算资源 ID；与 ComputeResourceId 双写同值
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置[已废弃，请使用 ComputeResourceId] 创建成功返回的计算资源 ID；与 ComputeResourceId 双写同值
                     * @param _resourceId [已废弃，请使用 ComputeResourceId] 创建成功返回的计算资源 ID；与 ComputeResourceId 双写同值
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取创建成功返回的计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * @return ComputeResourceId 创建成功返回的计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * 
                     */
                    std::string GetComputeResourceId() const;

                    /**
                     * 设置创建成功返回的计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * @param _computeResourceId 创建成功返回的计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     * 
                     */
                    void SetComputeResourceId(const std::string& _computeResourceId);

                    /**
                     * 判断参数 ComputeResourceId 是否已赋值
                     * @return ComputeResourceId 是否已赋值
                     * 
                     */
                    bool ComputeResourceIdHasBeenSet() const;

                private:

                    /**
                     * [已废弃，请使用 ComputeResourceId] 创建成功返回的计算资源 ID；与 ComputeResourceId 双写同值
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * 创建成功返回的计算资源 ID（规范命名，替代已废弃的 ResourceId）；与 ResourceId 双写同值
                     */
                    std::string m_computeResourceId;
                    bool m_computeResourceIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATECOMPUTERSP_H_

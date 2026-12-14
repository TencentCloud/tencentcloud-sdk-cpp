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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_TCQASOFTWARE_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_TCQASOFTWARE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * TcqaSoftware
                */
                class TCQASoftware : public AbstractModel
                {
                public:
                    TCQASoftware();
                    ~TCQASoftware() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>软件名称</p>
                     * @return SoftName <p>软件名称</p>
                     * 
                     */
                    std::string GetSoftName() const;

                    /**
                     * 设置<p>软件名称</p>
                     * @param _softName <p>软件名称</p>
                     * 
                     */
                    void SetSoftName(const std::string& _softName);

                    /**
                     * 判断参数 SoftName 是否已赋值
                     * @return SoftName 是否已赋值
                     * 
                     */
                    bool SoftNameHasBeenSet() const;

                    /**
                     * 获取<p>加速空间ID</p>
                     * @return SpaceId <p>加速空间ID</p>
                     * 
                     */
                    std::string GetSpaceId() const;

                    /**
                     * 设置<p>加速空间ID</p>
                     * @param _spaceId <p>加速空间ID</p>
                     * 
                     */
                    void SetSpaceId(const std::string& _spaceId);

                    /**
                     * 判断参数 SpaceId 是否已赋值
                     * @return SpaceId 是否已赋值
                     * 
                     */
                    bool SpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>加速空间名称</p>
                     * @return SpaceName <p>加速空间名称</p>
                     * 
                     */
                    std::string GetSpaceName() const;

                    /**
                     * 设置<p>加速空间名称</p>
                     * @param _spaceName <p>加速空间名称</p>
                     * 
                     */
                    void SetSpaceName(const std::string& _spaceName);

                    /**
                     * 判断参数 SpaceName 是否已赋值
                     * @return SpaceName 是否已赋值
                     * 
                     */
                    bool SpaceNameHasBeenSet() const;

                    /**
                     * 获取<p>容量大小</p>
                     * @return Capacity <p>容量大小</p>
                     * 
                     */
                    int64_t GetCapacity() const;

                    /**
                     * 设置<p>容量大小</p>
                     * @param _capacity <p>容量大小</p>
                     * 
                     */
                    void SetCapacity(const int64_t& _capacity);

                    /**
                     * 判断参数 Capacity 是否已赋值
                     * @return Capacity 是否已赋值
                     * 
                     */
                    bool CapacityHasBeenSet() const;

                private:

                    /**
                     * <p>软件名称</p>
                     */
                    std::string m_softName;
                    bool m_softNameHasBeenSet;

                    /**
                     * <p>加速空间ID</p>
                     */
                    std::string m_spaceId;
                    bool m_spaceIdHasBeenSet;

                    /**
                     * <p>加速空间名称</p>
                     */
                    std::string m_spaceName;
                    bool m_spaceNameHasBeenSet;

                    /**
                     * <p>容量大小</p>
                     */
                    int64_t m_capacity;
                    bool m_capacityHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_TCQASOFTWARE_H_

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

#ifndef TENCENTCLOUD_TROCKET_V20230308_MODEL_RESOURCEPERMVO_H_
#define TENCENTCLOUD_TROCKET_V20230308_MODEL_RESOURCEPERMVO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trocket
    {
        namespace V20230308
        {
            namespace Model
            {
                /**
                * Topic&Group粒度鉴权下，权限明细
                */
                class ResourcePermVo : public AbstractModel
                {
                public:
                    ResourcePermVo();
                    ~ResourcePermVo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>是否有消息的读权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PermRead <p>是否有消息的读权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetPermRead() const;

                    /**
                     * 设置<p>是否有消息的读权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _permRead <p>是否有消息的读权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPermRead(const bool& _permRead);

                    /**
                     * 判断参数 PermRead 是否已赋值
                     * @return PermRead 是否已赋值
                     * 
                     */
                    bool PermReadHasBeenSet() const;

                    /**
                     * 获取<p>是否有消息的写权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PermWrite <p>是否有消息的写权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetPermWrite() const;

                    /**
                     * 设置<p>是否有消息的写权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _permWrite <p>是否有消息的写权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPermWrite(const bool& _permWrite);

                    /**
                     * 判断参数 PermWrite 是否已赋值
                     * @return PermWrite 是否已赋值
                     * 
                     */
                    bool PermWriteHasBeenSet() const;

                private:

                    /**
                     * <p>是否有消息的读权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_permRead;
                    bool m_permReadHasBeenSet;

                    /**
                     * <p>是否有消息的写权限</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_permWrite;
                    bool m_permWriteHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TROCKET_V20230308_MODEL_RESOURCEPERMVO_H_

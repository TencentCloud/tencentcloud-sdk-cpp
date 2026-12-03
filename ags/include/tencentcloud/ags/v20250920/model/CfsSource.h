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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_CFSSOURCE_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_CFSSOURCE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ags
    {
        namespace V20250920
        {
            namespace Model
            {
                /**
                * CFS 存储源配置
                */
                class CfsSource : public AbstractModel
                {
                public:
                    CfsSource();
                    ~CfsSource() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取CFS 文件系统 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FileSystemId CFS 文件系统 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFileSystemId() const;

                    /**
                     * 设置CFS 文件系统 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fileSystemId CFS 文件系统 ID
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetFileSystemId(const std::string& _fileSystemId);

                    /**
                     * 判断参数 FileSystemId 是否已赋值
                     * @return FileSystemId 是否已赋值
                     * 
                     */
                    bool FileSystemIdHasBeenSet() const;

                    /**
                     * 获取已固化的 CFS 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Path 已固化的 CFS 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置已固化的 CFS 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _path 已固化的 CFS 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                private:

                    /**
                     * CFS 文件系统 ID
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_fileSystemId;
                    bool m_fileSystemIdHasBeenSet;

                    /**
                     * 已固化的 CFS 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_CFSSOURCE_H_

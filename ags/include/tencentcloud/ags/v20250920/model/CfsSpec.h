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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_CFSSPEC_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_CFSSPEC_H_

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
                * CFS 存储模板；PathPattern 表达派生规则
                */
                class CfsSpec : public AbstractModel
                {
                public:
                    CfsSpec();
                    ~CfsSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>CFS 或 Agent CFS 文件系统 ID。</p><p>参数格式：以 cfs- 开头。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return FileSystemId <p>CFS 或 Agent CFS 文件系统 ID。</p><p>参数格式：以 cfs- 开头。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetFileSystemId() const;

                    /**
                     * 设置<p>CFS 或 Agent CFS 文件系统 ID。</p><p>参数格式：以 cfs- 开头。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _fileSystemId <p>CFS 或 Agent CFS 文件系统 ID。</p><p>参数格式：以 cfs- 开头。</p>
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
                     * 获取<p>CFS 文件系统内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PathPattern <p>CFS 文件系统内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetPathPattern() const;

                    /**
                     * 设置<p>CFS 文件系统内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _pathPattern <p>CFS 文件系统内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPathPattern(const std::string& _pathPattern);

                    /**
                     * 判断参数 PathPattern 是否已赋值
                     * @return PathPattern 是否已赋值
                     * 
                     */
                    bool PathPatternHasBeenSet() const;

                private:

                    /**
                     * <p>CFS 或 Agent CFS 文件系统 ID。</p><p>参数格式：以 cfs- 开头。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_fileSystemId;
                    bool m_fileSystemIdHasBeenSet;

                    /**
                     * <p>CFS 文件系统内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_pathPattern;
                    bool m_pathPatternHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_CFSSPEC_H_

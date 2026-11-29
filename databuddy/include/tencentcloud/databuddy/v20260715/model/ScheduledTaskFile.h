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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKFILE_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKFILE_H_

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
                * 定时任务提示词中引用的文件
                */
                class ScheduledTaskFile : public AbstractModel
                {
                public:
                    ScheduledTaskFile();
                    ~ScheduledTaskFile() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>文件标识，与 Prompt 中占位符 [file:FileId/Name] 的 FileId 一致；仅支持 [A-Za-z0-9._-]</p>
                     * @return FileId <p>文件标识，与 Prompt 中占位符 [file:FileId/Name] 的 FileId 一致；仅支持 [A-Za-z0-9._-]</p>
                     * 
                     */
                    std::string GetFileId() const;

                    /**
                     * 设置<p>文件标识，与 Prompt 中占位符 [file:FileId/Name] 的 FileId 一致；仅支持 [A-Za-z0-9._-]</p>
                     * @param _fileId <p>文件标识，与 Prompt 中占位符 [file:FileId/Name] 的 FileId 一致；仅支持 [A-Za-z0-9._-]</p>
                     * 
                     */
                    void SetFileId(const std::string& _fileId);

                    /**
                     * 判断参数 FileId 是否已赋值
                     * @return FileId 是否已赋值
                     * 
                     */
                    bool FileIdHasBeenSet() const;

                    /**
                     * 获取<p>文件名，与 Prompt 中占位符 [file:FileId/Name] 的 Name 一致</p>
                     * @return Name <p>文件名，与 Prompt 中占位符 [file:FileId/Name] 的 Name 一致</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>文件名，与 Prompt 中占位符 [file:FileId/Name] 的 Name 一致</p>
                     * @param _name <p>文件名，与 Prompt 中占位符 [file:FileId/Name] 的 Name 一致</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>可下载的 COS 地址（允许携带签名），仅用于一次性写入沙箱</p>
                     * @return CosUrl <p>可下载的 COS 地址（允许携带签名），仅用于一次性写入沙箱</p>
                     * 
                     */
                    std::string GetCosUrl() const;

                    /**
                     * 设置<p>可下载的 COS 地址（允许携带签名），仅用于一次性写入沙箱</p>
                     * @param _cosUrl <p>可下载的 COS 地址（允许携带签名），仅用于一次性写入沙箱</p>
                     * 
                     */
                    void SetCosUrl(const std::string& _cosUrl);

                    /**
                     * 判断参数 CosUrl 是否已赋值
                     * @return CosUrl 是否已赋值
                     * 
                     */
                    bool CosUrlHasBeenSet() const;

                private:

                    /**
                     * <p>文件标识，与 Prompt 中占位符 [file:FileId/Name] 的 FileId 一致；仅支持 [A-Za-z0-9._-]</p>
                     */
                    std::string m_fileId;
                    bool m_fileIdHasBeenSet;

                    /**
                     * <p>文件名，与 Prompt 中占位符 [file:FileId/Name] 的 Name 一致</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>可下载的 COS 地址（允许携带签名），仅用于一次性写入沙箱</p>
                     */
                    std::string m_cosUrl;
                    bool m_cosUrlHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_SCHEDULEDTASKFILE_H_

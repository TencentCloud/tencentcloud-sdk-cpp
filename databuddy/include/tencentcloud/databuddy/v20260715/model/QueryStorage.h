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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYSTORAGE_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYSTORAGE_H_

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
                * SQL脚本存储信息
                */
                class QueryStorage : public AbstractModel
                {
                public:
                    QueryStorage();
                    ~QueryStorage() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>SQL脚本内容，Content 必须改传 base64</p>
                     * @return Content <p>SQL脚本内容，Content 必须改传 base64</p>
                     * 
                     */
                    std::string GetContent() const;

                    /**
                     * 设置<p>SQL脚本内容，Content 必须改传 base64</p>
                     * @param _content <p>SQL脚本内容，Content 必须改传 base64</p>
                     * 
                     */
                    void SetContent(const std::string& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>存储path</p>
                     * @return StoragePath <p>存储path</p>
                     * 
                     */
                    std::string GetStoragePath() const;

                    /**
                     * 设置<p>存储path</p>
                     * @param _storagePath <p>存储path</p>
                     * 
                     */
                    void SetStoragePath(const std::string& _storagePath);

                    /**
                     * 判断参数 StoragePath 是否已赋值
                     * @return StoragePath 是否已赋值
                     * 
                     */
                    bool StoragePathHasBeenSet() const;

                    /**
                     * 获取<p>存储类型，参考 platform_business.Workspace.StorageType</p><p>枚举值：</p><ul><li>1： 读/写请求中携带文件内容</li><li>2： 存储是cos</li></ul>
                     * @return StorageType <p>存储类型，参考 platform_business.Workspace.StorageType</p><p>枚举值：</p><ul><li>1： 读/写请求中携带文件内容</li><li>2： 存储是cos</li></ul>
                     * 
                     */
                    int64_t GetStorageType() const;

                    /**
                     * 设置<p>存储类型，参考 platform_business.Workspace.StorageType</p><p>枚举值：</p><ul><li>1： 读/写请求中携带文件内容</li><li>2： 存储是cos</li></ul>
                     * @param _storageType <p>存储类型，参考 platform_business.Workspace.StorageType</p><p>枚举值：</p><ul><li>1： 读/写请求中携带文件内容</li><li>2： 存储是cos</li></ul>
                     * 
                     */
                    void SetStorageType(const int64_t& _storageType);

                    /**
                     * 判断参数 StorageType 是否已赋值
                     * @return StorageType 是否已赋值
                     * 
                     */
                    bool StorageTypeHasBeenSet() const;

                private:

                    /**
                     * <p>SQL脚本内容，Content 必须改传 base64</p>
                     */
                    std::string m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>存储path</p>
                     */
                    std::string m_storagePath;
                    bool m_storagePathHasBeenSet;

                    /**
                     * <p>存储类型，参考 platform_business.Workspace.StorageType</p><p>枚举值：</p><ul><li>1： 读/写请求中携带文件内容</li><li>2： 存储是cos</li></ul>
                     */
                    int64_t m_storageType;
                    bool m_storageTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_QUERYSTORAGE_H_

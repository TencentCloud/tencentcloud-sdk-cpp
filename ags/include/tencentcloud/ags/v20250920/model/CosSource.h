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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_COSSOURCE_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_COSSOURCE_H_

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
                * COS 存储源配置
                */
                class CosSource : public AbstractModel
                {
                public:
                    CosSource();
                    ~CosSource() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取COS 访问 Endpoint
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Endpoint COS 访问 Endpoint
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEndpoint() const;

                    /**
                     * 设置COS 访问 Endpoint
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _endpoint COS 访问 Endpoint
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetEndpoint(const std::string& _endpoint);

                    /**
                     * 判断参数 Endpoint 是否已赋值
                     * @return Endpoint 是否已赋值
                     * 
                     */
                    bool EndpointHasBeenSet() const;

                    /**
                     * 获取COS Bucket 名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BucketName COS Bucket 名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBucketName() const;

                    /**
                     * 设置COS Bucket 名称
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bucketName COS Bucket 名称
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBucketName(const std::string& _bucketName);

                    /**
                     * 判断参数 BucketName 是否已赋值
                     * @return BucketName 是否已赋值
                     * 
                     */
                    bool BucketNameHasBeenSet() const;

                    /**
                     * 获取已固化的 COS Bucket 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BucketPath 已固化的 COS Bucket 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBucketPath() const;

                    /**
                     * 设置已固化的 COS Bucket 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bucketPath 已固化的 COS Bucket 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBucketPath(const std::string& _bucketPath);

                    /**
                     * 判断参数 BucketPath 是否已赋值
                     * @return BucketPath 是否已赋值
                     * 
                     */
                    bool BucketPathHasBeenSet() const;

                private:

                    /**
                     * COS 访问 Endpoint
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_endpoint;
                    bool m_endpointHasBeenSet;

                    /**
                     * COS Bucket 名称
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_bucketName;
                    bool m_bucketNameHasBeenSet;

                    /**
                     * 已固化的 COS Bucket 路径，不包含模板变量
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_bucketPath;
                    bool m_bucketPathHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_COSSOURCE_H_

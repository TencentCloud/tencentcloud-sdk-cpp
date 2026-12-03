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

#ifndef TENCENTCLOUD_AGS_V20250920_MODEL_COSSPEC_H_
#define TENCENTCLOUD_AGS_V20250920_MODEL_COSSPEC_H_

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
                * COS 存储模板；BucketPathPattern 表达派生规则
                */
                class CosSpec : public AbstractModel
                {
                public:
                    CosSpec();
                    ~CosSpec() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>COS 访问域名。</p><p>填写 default 时，系统生成默认访问域名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Endpoint <p>COS 访问域名。</p><p>填写 default 时，系统生成默认访问域名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetEndpoint() const;

                    /**
                     * 设置<p>COS 访问域名。</p><p>填写 default 时，系统生成默认访问域名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _endpoint <p>COS 访问域名。</p><p>填写 default 时，系统生成默认访问域名。</p>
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
                     * 获取<p>COS 存储桶名称。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BucketName <p>COS 存储桶名称。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBucketName() const;

                    /**
                     * 设置<p>COS 存储桶名称。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bucketName <p>COS 存储桶名称。</p>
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
                     * 获取<p>COS 存储桶内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BucketPathPattern <p>COS 存储桶内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetBucketPathPattern() const;

                    /**
                     * 设置<p>COS 存储桶内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _bucketPathPattern <p>COS 存储桶内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBucketPathPattern(const std::string& _bucketPathPattern);

                    /**
                     * 判断参数 BucketPathPattern 是否已赋值
                     * @return BucketPathPattern 是否已赋值
                     * 
                     */
                    bool BucketPathPatternHasBeenSet() const;

                private:

                    /**
                     * <p>COS 访问域名。</p><p>填写 default 时，系统生成默认访问域名。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_endpoint;
                    bool m_endpointHasBeenSet;

                    /**
                     * <p>COS 存储桶名称。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_bucketName;
                    bool m_bucketNameHasBeenSet;

                    /**
                     * <p>COS 存储桶内的路径模板。</p><p>参数格式：支持 ${reuse_key} 变量，派生时替换为实际复用键。</p><p>入参限制：新建存储模板时必须包含 ${reuse_key}。</p><p>历史固定路径模板仍兼容。</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_bucketPathPattern;
                    bool m_bucketPathPatternHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_AGS_V20250920_MODEL_COSSPEC_H_

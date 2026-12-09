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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONSTATUSCODEPOINT_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONSTATUSCODEPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Makers
    {
        namespace V20261113
        {
            namespace Model
            {
                /**
                * 云函数与 Agent 应用层状态码分布时序点
                */
                class CloudFunctionStatusCodePoint : public AbstractModel
                {
                public:
                    CloudFunctionStatusCodePoint();
                    ~CloudFunctionStatusCodePoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Ts <p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetTs() const;

                    /**
                     * 设置<p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _ts <p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetTs(const int64_t& _ts);

                    /**
                     * 判断参数 Ts 是否已赋值
                     * @return Ts 是否已赋值
                     * 
                     */
                    bool TsHasBeenSet() const;

                    /**
                     * 获取<p>2xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Code2xx <p>2xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetCode2xx() const;

                    /**
                     * 设置<p>2xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _code2xx <p>2xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCode2xx(const int64_t& _code2xx);

                    /**
                     * 判断参数 Code2xx 是否已赋值
                     * @return Code2xx 是否已赋值
                     * 
                     */
                    bool Code2xxHasBeenSet() const;

                    /**
                     * 获取<p>3xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Code3xx <p>3xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetCode3xx() const;

                    /**
                     * 设置<p>3xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _code3xx <p>3xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCode3xx(const int64_t& _code3xx);

                    /**
                     * 判断参数 Code3xx 是否已赋值
                     * @return Code3xx 是否已赋值
                     * 
                     */
                    bool Code3xxHasBeenSet() const;

                    /**
                     * 获取<p>4xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Code4xx <p>4xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetCode4xx() const;

                    /**
                     * 设置<p>4xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _code4xx <p>4xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCode4xx(const int64_t& _code4xx);

                    /**
                     * 判断参数 Code4xx 是否已赋值
                     * @return Code4xx 是否已赋值
                     * 
                     */
                    bool Code4xxHasBeenSet() const;

                    /**
                     * 获取<p>5xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Code5xx <p>5xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    int64_t GetCode5xx() const;

                    /**
                     * 设置<p>5xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _code5xx <p>5xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetCode5xx(const int64_t& _code5xx);

                    /**
                     * 判断参数 Code5xx 是否已赋值
                     * @return Code5xx 是否已赋值
                     * 
                     */
                    bool Code5xxHasBeenSet() const;

                private:

                    /**
                     * <p>桶起点 UTC 毫秒时间戳</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_ts;
                    bool m_tsHasBeenSet;

                    /**
                     * <p>2xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_code2xx;
                    bool m_code2xxHasBeenSet;

                    /**
                     * <p>3xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_code3xx;
                    bool m_code3xxHasBeenSet;

                    /**
                     * <p>4xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_code4xx;
                    bool m_code4xxHasBeenSet;

                    /**
                     * <p>5xx 次数</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    int64_t m_code5xx;
                    bool m_code5xxHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_CLOUDFUNCTIONSTATUSCODEPOINT_H_

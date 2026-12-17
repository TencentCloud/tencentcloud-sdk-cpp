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

#ifndef TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVRECORDRESPONSE_H_
#define TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVRECORDRESPONSE_H_

#include <string>
#include <vector>
#include <map>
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
                * DescribeKVRecord返回参数结构体
                */
                class DescribeKVRecordResponse : public AbstractModel
                {
                public:
                    DescribeKVRecordResponse();
                    ~DescribeKVRecordResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>键存在时为 true；仅在已确认该键不存在时为 false</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Found <p>键存在时为 true；仅在已确认该键不存在时为 false</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    bool GetFound() const;

                    /**
                     * 判断参数 Found 是否已赋值
                     * @return Found 是否已赋值
                     * 
                     */
                    bool FoundHasBeenSet() const;

                    /**
                     * 获取<p>键存在时为文本，空文本也算命中；仅在已确认缺键时为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return Value <p>键存在时为文本，空文本也算命中；仅在已确认缺键时为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::string GetValue() const;

                    /**
                     * 判断参数 Value 是否已赋值
                     * @return Value 是否已赋值
                     * 
                     */
                    bool ValueHasBeenSet() const;

                private:

                    /**
                     * <p>键存在时为 true；仅在已确认该键不存在时为 false</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    bool m_found;
                    bool m_foundHasBeenSet;

                    /**
                     * <p>键存在时为文本，空文本也算命中；仅在已确认缺键时为 null</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::string m_value;
                    bool m_valueHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MAKERS_V20261113_MODEL_DESCRIBEKVRECORDRESPONSE_H_

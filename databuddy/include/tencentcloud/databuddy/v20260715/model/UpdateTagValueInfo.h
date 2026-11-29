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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGVALUEINFO_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGVALUEINFO_H_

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
                * 修改标签值入参
                */
                class UpdateTagValueInfo : public AbstractModel
                {
                public:
                    UpdateTagValueInfo();
                    ~UpdateTagValueInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签值ID（必填）；0 表示新增；来源：ListTags 返回的 Items[].TagValues[].TagValueId
                     * @return TagValueId 标签值ID（必填）；0 表示新增；来源：ListTags 返回的 Items[].TagValues[].TagValueId
                     * 
                     */
                    int64_t GetTagValueId() const;

                    /**
                     * 设置标签值ID（必填）；0 表示新增；来源：ListTags 返回的 Items[].TagValues[].TagValueId
                     * @param _tagValueId 标签值ID（必填）；0 表示新增；来源：ListTags 返回的 Items[].TagValues[].TagValueId
                     * 
                     */
                    void SetTagValueId(const int64_t& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取标签值内容（可选，不传则保持原值）
                     * @return TagValue 标签值内容（可选，不传则保持原值）
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置标签值内容（可选，不传则保持原值）
                     * @param _tagValue 标签值内容（可选，不传则保持原值）
                     * 
                     */
                    void SetTagValue(const std::string& _tagValue);

                    /**
                     * 判断参数 TagValue 是否已赋值
                     * @return TagValue 是否已赋值
                     * 
                     */
                    bool TagValueHasBeenSet() const;

                    /**
                     * 获取标签值权重（可选，不传则保持原值）
                     * @return Weight 标签值权重（可选，不传则保持原值）
                     * 
                     */
                    int64_t GetWeight() const;

                    /**
                     * 设置标签值权重（可选，不传则保持原值）
                     * @param _weight 标签值权重（可选，不传则保持原值）
                     * 
                     */
                    void SetWeight(const int64_t& _weight);

                    /**
                     * 判断参数 Weight 是否已赋值
                     * @return Weight 是否已赋值
                     * 
                     */
                    bool WeightHasBeenSet() const;

                    /**
                     * 获取删除标志：true-删除该标签值，false-保留
                     * @return DeleteFlag 删除标志：true-删除该标签值，false-保留
                     * 
                     */
                    bool GetDeleteFlag() const;

                    /**
                     * 设置删除标志：true-删除该标签值，false-保留
                     * @param _deleteFlag 删除标志：true-删除该标签值，false-保留
                     * 
                     */
                    void SetDeleteFlag(const bool& _deleteFlag);

                    /**
                     * 判断参数 DeleteFlag 是否已赋值
                     * @return DeleteFlag 是否已赋值
                     * 
                     */
                    bool DeleteFlagHasBeenSet() const;

                private:

                    /**
                     * 标签值ID（必填）；0 表示新增；来源：ListTags 返回的 Items[].TagValues[].TagValueId
                     */
                    int64_t m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * 标签值内容（可选，不传则保持原值）
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * 标签值权重（可选，不传则保持原值）
                     */
                    int64_t m_weight;
                    bool m_weightHasBeenSet;

                    /**
                     * 删除标志：true-删除该标签值，false-保留
                     */
                    bool m_deleteFlag;
                    bool m_deleteFlagHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_UPDATETAGVALUEINFO_H_

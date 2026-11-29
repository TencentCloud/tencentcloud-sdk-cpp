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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEITEM_H_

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
                * ListTags出参中标签值条目
                */
                class TagValueItem : public AbstractModel
                {
                public:
                    TagValueItem();
                    ~TagValueItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签值主键ID
                     * @return TagValueId 标签值主键ID
                     * 
                     */
                    std::string GetTagValueId() const;

                    /**
                     * 设置标签值主键ID
                     * @param _tagValueId 标签值主键ID
                     * 
                     */
                    void SetTagValueId(const std::string& _tagValueId);

                    /**
                     * 判断参数 TagValueId 是否已赋值
                     * @return TagValueId 是否已赋值
                     * 
                     */
                    bool TagValueIdHasBeenSet() const;

                    /**
                     * 获取所属标签ID
                     * @return TagId 所属标签ID
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置所属标签ID
                     * @param _tagId 所属标签ID
                     * 
                     */
                    void SetTagId(const std::string& _tagId);

                    /**
                     * 判断参数 TagId 是否已赋值
                     * @return TagId 是否已赋值
                     * 
                     */
                    bool TagIdHasBeenSet() const;

                    /**
                     * 获取标签值内容
                     * @return TagValue 标签值内容
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置标签值内容
                     * @param _tagValue 标签值内容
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
                     * 获取标签值权重，正整数；值越小排序越靠前，默认为1
                     * @return Weight 标签值权重，正整数；值越小排序越靠前，默认为1
                     * 
                     */
                    int64_t GetWeight() const;

                    /**
                     * 设置标签值权重，正整数；值越小排序越靠前，默认为1
                     * @param _weight 标签值权重，正整数；值越小排序越靠前，默认为1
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
                     * 获取创建人腾讯云子账号UIN
                     * @return CreateUserUin 创建人腾讯云子账号UIN
                     * 
                     */
                    std::string GetCreateUserUin() const;

                    /**
                     * 设置创建人腾讯云子账号UIN
                     * @param _createUserUin 创建人腾讯云子账号UIN
                     * 
                     */
                    void SetCreateUserUin(const std::string& _createUserUin);

                    /**
                     * 判断参数 CreateUserUin 是否已赋值
                     * @return CreateUserUin 是否已赋值
                     * 
                     */
                    bool CreateUserUinHasBeenSet() const;

                    /**
                     * 获取最后修改人腾讯云子账号UIN
                     * @return UpdateUserUin 最后修改人腾讯云子账号UIN
                     * 
                     */
                    std::string GetUpdateUserUin() const;

                    /**
                     * 设置最后修改人腾讯云子账号UIN
                     * @param _updateUserUin 最后修改人腾讯云子账号UIN
                     * 
                     */
                    void SetUpdateUserUin(const std::string& _updateUserUin);

                    /**
                     * 判断参数 UpdateUserUin 是否已赋值
                     * @return UpdateUserUin 是否已赋值
                     * 
                     */
                    bool UpdateUserUinHasBeenSet() const;

                    /**
                     * 获取创建时间（毫秒时间戳）
                     * @return CreateTime 创建时间（毫秒时间戳）
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间（毫秒时间戳）
                     * @param _createTime 创建时间（毫秒时间戳）
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取更新时间（毫秒时间戳）
                     * @return ModifyTime 更新时间（毫秒时间戳）
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置更新时间（毫秒时间戳）
                     * @param _modifyTime 更新时间（毫秒时间戳）
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                private:

                    /**
                     * 标签值主键ID
                     */
                    std::string m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * 所属标签ID
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * 标签值内容
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * 标签值权重，正整数；值越小排序越靠前，默认为1
                     */
                    int64_t m_weight;
                    bool m_weightHasBeenSet;

                    /**
                     * 创建人腾讯云子账号UIN
                     */
                    std::string m_createUserUin;
                    bool m_createUserUinHasBeenSet;

                    /**
                     * 最后修改人腾讯云子账号UIN
                     */
                    std::string m_updateUserUin;
                    bool m_updateUserUinHasBeenSet;

                    /**
                     * 创建时间（毫秒时间戳）
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 更新时间（毫秒时间戳）
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_TAGVALUEITEM_H_

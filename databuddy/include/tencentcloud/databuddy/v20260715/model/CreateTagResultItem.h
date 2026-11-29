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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGRESULTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGRESULTITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/CreateTagValueResultItem.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 创建标签单条结果
                */
                class CreateTagResultItem : public AbstractModel
                {
                public:
                    CreateTagResultItem();
                    ~CreateTagResultItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签名称（回填请求入参 Tags[].Name）
                     * @return TagName 标签名称（回填请求入参 Tags[].Name）
                     * 
                     */
                    std::string GetTagName() const;

                    /**
                     * 设置标签名称（回填请求入参 Tags[].Name）
                     * @param _tagName 标签名称（回填请求入参 Tags[].Name）
                     * 
                     */
                    void SetTagName(const std::string& _tagName);

                    /**
                     * 判断参数 TagName 是否已赋值
                     * @return TagName 是否已赋值
                     * 
                     */
                    bool TagNameHasBeenSet() const;

                    /**
                     * 获取标签 ID；Result=1 时非 0，Result=2 时为 0
                     * @return TagId 标签 ID；Result=1 时非 0，Result=2 时为 0
                     * 
                     */
                    std::string GetTagId() const;

                    /**
                     * 设置标签 ID；Result=1 时非 0，Result=2 时为 0
                     * @param _tagId 标签 ID；Result=1 时非 0，Result=2 时为 0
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
                     * 获取处理结果状态码；1-成功（含同名复用），2-失败
                     * @return Result 处理结果状态码；1-成功（含同名复用），2-失败
                     * 
                     */
                    int64_t GetResult() const;

                    /**
                     * 设置处理结果状态码；1-成功（含同名复用），2-失败
                     * @param _result 处理结果状态码；1-成功（含同名复用），2-失败
                     * 
                     */
                    void SetResult(const int64_t& _result);

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                    /**
                     * 获取是否本次新增；true-本次新建，false-同名已存在复用
                     * @return IsNewAdd 是否本次新增；true-本次新建，false-同名已存在复用
                     * 
                     */
                    bool GetIsNewAdd() const;

                    /**
                     * 设置是否本次新增；true-本次新建，false-同名已存在复用
                     * @param _isNewAdd 是否本次新增；true-本次新建，false-同名已存在复用
                     * 
                     */
                    void SetIsNewAdd(const bool& _isNewAdd);

                    /**
                     * 判断参数 IsNewAdd 是否已赋值
                     * @return IsNewAdd 是否已赋值
                     * 
                     */
                    bool IsNewAddHasBeenSet() const;

                    /**
                     * 获取失败错误码（Result=2 时非空）
                     * @return ErrorCode 失败错误码（Result=2 时非空）
                     * 
                     */
                    std::string GetErrorCode() const;

                    /**
                     * 设置失败错误码（Result=2 时非空）
                     * @param _errorCode 失败错误码（Result=2 时非空）
                     * 
                     */
                    void SetErrorCode(const std::string& _errorCode);

                    /**
                     * 判断参数 ErrorCode 是否已赋值
                     * @return ErrorCode 是否已赋值
                     * 
                     */
                    bool ErrorCodeHasBeenSet() const;

                    /**
                     * 获取失败错误文案（Result=2 时非空）
                     * @return ErrorMessage 失败错误文案（Result=2 时非空）
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 设置失败错误文案（Result=2 时非空）
                     * @param _errorMessage 失败错误文案（Result=2 时非空）
                     * 
                     */
                    void SetErrorMessage(const std::string& _errorMessage);

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取该标签下的标签值创建结果（顺序与请求 Tags[i].TagValues[] 对应）
                     * @return TagValues 该标签下的标签值创建结果（顺序与请求 Tags[i].TagValues[] 对应）
                     * 
                     */
                    std::vector<CreateTagValueResultItem> GetTagValues() const;

                    /**
                     * 设置该标签下的标签值创建结果（顺序与请求 Tags[i].TagValues[] 对应）
                     * @param _tagValues 该标签下的标签值创建结果（顺序与请求 Tags[i].TagValues[] 对应）
                     * 
                     */
                    void SetTagValues(const std::vector<CreateTagValueResultItem>& _tagValues);

                    /**
                     * 判断参数 TagValues 是否已赋值
                     * @return TagValues 是否已赋值
                     * 
                     */
                    bool TagValuesHasBeenSet() const;

                private:

                    /**
                     * 标签名称（回填请求入参 Tags[].Name）
                     */
                    std::string m_tagName;
                    bool m_tagNameHasBeenSet;

                    /**
                     * 标签 ID；Result=1 时非 0，Result=2 时为 0
                     */
                    std::string m_tagId;
                    bool m_tagIdHasBeenSet;

                    /**
                     * 处理结果状态码；1-成功（含同名复用），2-失败
                     */
                    int64_t m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * 是否本次新增；true-本次新建，false-同名已存在复用
                     */
                    bool m_isNewAdd;
                    bool m_isNewAddHasBeenSet;

                    /**
                     * 失败错误码（Result=2 时非空）
                     */
                    std::string m_errorCode;
                    bool m_errorCodeHasBeenSet;

                    /**
                     * 失败错误文案（Result=2 时非空）
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * 该标签下的标签值创建结果（顺序与请求 Tags[i].TagValues[] 对应）
                     */
                    std::vector<CreateTagValueResultItem> m_tagValues;
                    bool m_tagValuesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGRESULTITEM_H_

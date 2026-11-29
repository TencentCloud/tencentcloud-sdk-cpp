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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUERESULTITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUERESULTITEM_H_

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
                * 创建标签值单条结果
                */
                class CreateTagValueResultItem : public AbstractModel
                {
                public:
                    CreateTagValueResultItem();
                    ~CreateTagValueResultItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取标签值内容（回填请求入参 TagValues[].TagValue）
                     * @return TagValue 标签值内容（回填请求入参 TagValues[].TagValue）
                     * 
                     */
                    std::string GetTagValue() const;

                    /**
                     * 设置标签值内容（回填请求入参 TagValues[].TagValue）
                     * @param _tagValue 标签值内容（回填请求入参 TagValues[].TagValue）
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
                     * 获取标签值 ID；Result=1 时非 0，Result=2 时为 0
                     * @return TagValueId 标签值 ID；Result=1 时非 0，Result=2 时为 0
                     * 
                     */
                    std::string GetTagValueId() const;

                    /**
                     * 设置标签值 ID；Result=1 时非 0，Result=2 时为 0
                     * @param _tagValueId 标签值 ID；Result=1 时非 0，Result=2 时为 0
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
                     * 获取处理结果状态码；1-成功，2-失败
                     * @return Result 处理结果状态码；1-成功，2-失败
                     * 
                     */
                    int64_t GetResult() const;

                    /**
                     * 设置处理结果状态码；1-成功，2-失败
                     * @param _result 处理结果状态码；1-成功，2-失败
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
                     * 获取是否本次新增；true-本次新建，false-已存在复用
                     * @return IsNewAdd 是否本次新增；true-本次新建，false-已存在复用
                     * 
                     */
                    bool GetIsNewAdd() const;

                    /**
                     * 设置是否本次新增；true-本次新建，false-已存在复用
                     * @param _isNewAdd 是否本次新增；true-本次新建，false-已存在复用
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

                private:

                    /**
                     * 标签值内容（回填请求入参 TagValues[].TagValue）
                     */
                    std::string m_tagValue;
                    bool m_tagValueHasBeenSet;

                    /**
                     * 标签值 ID；Result=1 时非 0，Result=2 时为 0
                     */
                    std::string m_tagValueId;
                    bool m_tagValueIdHasBeenSet;

                    /**
                     * 处理结果状态码；1-成功，2-失败
                     */
                    int64_t m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * 是否本次新增；true-本次新建，false-已存在复用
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

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_CREATETAGVALUERESULTITEM_H_

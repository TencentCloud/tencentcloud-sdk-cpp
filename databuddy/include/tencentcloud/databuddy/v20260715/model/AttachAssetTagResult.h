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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGRESULT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGRESULT_H_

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
                * 单个资产打标结果
                */
                class AttachAssetTagResult : public AbstractModel
                {
                public:
                    AttachAssetTagResult();
                    ~AttachAssetTagResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取该资产打标是否成功
                     * @return Success 该资产打标是否成功
                     * 
                     */
                    bool GetSuccess() const;

                    /**
                     * 设置该资产打标是否成功
                     * @param _success 该资产打标是否成功
                     * 
                     */
                    void SetSuccess(const bool& _success);

                    /**
                     * 判断参数 Success 是否已赋值
                     * @return Success 是否已赋值
                     * 
                     */
                    bool SuccessHasBeenSet() const;

                    /**
                     * 获取失败时的错误信息，成功时为空
                     * @return Message 失败时的错误信息，成功时为空
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置失败时的错误信息，成功时为空
                     * @param _message 失败时的错误信息，成功时为空
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                private:

                    /**
                     * 该资产打标是否成功
                     */
                    bool m_success;
                    bool m_successHasBeenSet;

                    /**
                     * 失败时的错误信息，成功时为空
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ATTACHASSETTAGRESULT_H_

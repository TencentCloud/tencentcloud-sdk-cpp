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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_THIRDPARTYAPIINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_THIRDPARTYAPIINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/AuthorizationHTTPHeader.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 评测第三方模型API信息
                */
                class ThirdPartyAPIInfo : public AbstractModel
                {
                public:
                    ThirdPartyAPIInfo();
                    ~ThirdPartyAPIInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取第三方URL
                     * @return URL 第三方URL
                     * 
                     */
                    std::string GetURL() const;

                    /**
                     * 设置第三方URL
                     * @param _uRL 第三方URL
                     * 
                     */
                    void SetURL(const std::string& _uRL);

                    /**
                     * 判断参数 URL 是否已赋值
                     * @return URL 是否已赋值
                     * 
                     */
                    bool URLHasBeenSet() const;

                    /**
                     * 获取评测第三方服务鉴权HTTP Header信息
                     * @return AuthorizationHTTPHeader 评测第三方服务鉴权HTTP Header信息
                     * 
                     */
                    AuthorizationHTTPHeader GetAuthorizationHTTPHeader() const;

                    /**
                     * 设置评测第三方服务鉴权HTTP Header信息
                     * @param _authorizationHTTPHeader 评测第三方服务鉴权HTTP Header信息
                     * 
                     */
                    void SetAuthorizationHTTPHeader(const AuthorizationHTTPHeader& _authorizationHTTPHeader);

                    /**
                     * 判断参数 AuthorizationHTTPHeader 是否已赋值
                     * @return AuthorizationHTTPHeader 是否已赋值
                     * 
                     */
                    bool AuthorizationHTTPHeaderHasBeenSet() const;

                    /**
                     * 获取调用对话补全的 Path
                     * @return PathSuffix 调用对话补全的 Path
                     * 
                     */
                    std::string GetPathSuffix() const;

                    /**
                     * 设置调用对话补全的 Path
                     * @param _pathSuffix 调用对话补全的 Path
                     * 
                     */
                    void SetPathSuffix(const std::string& _pathSuffix);

                    /**
                     * 判断参数 PathSuffix 是否已赋值
                     * @return PathSuffix 是否已赋值
                     * 
                     */
                    bool PathSuffixHasBeenSet() const;

                private:

                    /**
                     * 第三方URL
                     */
                    std::string m_uRL;
                    bool m_uRLHasBeenSet;

                    /**
                     * 评测第三方服务鉴权HTTP Header信息
                     */
                    AuthorizationHTTPHeader m_authorizationHTTPHeader;
                    bool m_authorizationHTTPHeaderHasBeenSet;

                    /**
                     * 调用对话补全的 Path
                     */
                    std::string m_pathSuffix;
                    bool m_pathSuffixHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_THIRDPARTYAPIINFO_H_

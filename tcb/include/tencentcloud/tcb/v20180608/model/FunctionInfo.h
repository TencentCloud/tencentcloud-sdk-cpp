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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_FUNCTIONINFO_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_FUNCTIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * 函数的信息
                */
                class FunctionInfo : public AbstractModel
                {
                public:
                    FunctionInfo();
                    ~FunctionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>命名空间</p>
                     * @return Namespace <p>命名空间</p>
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>命名空间</p>
                     * @param _namespace <p>命名空间</p>
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>所属地域。<br>当前支持ap-shanghai</p>
                     * @return Region <p>所属地域。<br>当前支持ap-shanghai</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>所属地域。<br>当前支持ap-shanghai</p>
                     * @param _region <p>所属地域。<br>当前支持ap-shanghai</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>backend</p>
                     * @return Backend <p>backend</p>
                     * 
                     */
                    std::string GetBackend() const;

                    /**
                     * 设置<p>backend</p>
                     * @param _backend <p>backend</p>
                     * 
                     */
                    void SetBackend(const std::string& _backend);

                    /**
                     * 判断参数 Backend 是否已赋值
                     * @return Backend 是否已赋值
                     * 
                     */
                    bool BackendHasBeenSet() const;

                private:

                    /**
                     * <p>命名空间</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>所属地域。<br>当前支持ap-shanghai</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>backend</p>
                     */
                    std::string m_backend;
                    bool m_backendHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_FUNCTIONINFO_H_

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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYAUTHEMAILTEMPLATEREQUEST_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYAUTHEMAILTEMPLATEREQUEST_H_

#include <string>
#include <vector>
#include <map>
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
                * ModifyAuthEmailTemplate请求参数结构体
                */
                class ModifyAuthEmailTemplateRequest : public AbstractModel
                {
                public:
                    ModifyAuthEmailTemplateRequest();
                    ~ModifyAuthEmailTemplateRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>环境id</p>
                     * @return EnvId <p>环境id</p>
                     * 
                     */
                    std::string GetEnvId() const;

                    /**
                     * 设置<p>环境id</p>
                     * @param _envId <p>环境id</p>
                     * 
                     */
                    void SetEnvId(const std::string& _envId);

                    /**
                     * 判断参数 EnvId 是否已赋值
                     * @return EnvId 是否已赋值
                     * 
                     */
                    bool EnvIdHasBeenSet() const;

                    /**
                     * 获取<p>模板枚举：invite/confirmation/recovery/email_change/magic_link/reauthentication。最大 256 字符。</p>
                     * @return Template <p>模板枚举：invite/confirmation/recovery/email_change/magic_link/reauthentication。最大 256 字符。</p>
                     * 
                     */
                    std::string GetTemplate() const;

                    /**
                     * 设置<p>模板枚举：invite/confirmation/recovery/email_change/magic_link/reauthentication。最大 256 字符。</p>
                     * @param _template <p>模板枚举：invite/confirmation/recovery/email_change/magic_link/reauthentication。最大 256 字符。</p>
                     * 
                     */
                    void SetTemplate(const std::string& _template);

                    /**
                     * 判断参数 Template 是否已赋值
                     * @return Template 是否已赋值
                     * 
                     */
                    bool TemplateHasBeenSet() const;

                private:

                    /**
                     * <p>环境id</p>
                     */
                    std::string m_envId;
                    bool m_envIdHasBeenSet;

                    /**
                     * <p>模板枚举：invite/confirmation/recovery/email_change/magic_link/reauthentication。最大 256 字符。</p>
                     */
                    std::string m_template;
                    bool m_templateHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_MODIFYAUTHEMAILTEMPLATEREQUEST_H_

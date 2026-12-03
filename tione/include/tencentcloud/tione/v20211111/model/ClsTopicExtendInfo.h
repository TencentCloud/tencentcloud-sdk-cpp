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

#ifndef TENCENTCLOUD_TIONE_V20211111_MODEL_CLSTOPICEXTENDINFO_H_
#define TENCENTCLOUD_TIONE_V20211111_MODEL_CLSTOPICEXTENDINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tione/v20211111/model/ClsAnonymousInfo.h>


namespace TencentCloud
{
    namespace Tione
    {
        namespace V20211111
        {
            namespace Model
            {
                /**
                * 镜像 CLS TopicExtendInfo（日志主题扩展信息）
                */
                class ClsTopicExtendInfo : public AbstractModel
                {
                public:
                    ClsTopicExtendInfo();
                    ~ClsTopicExtendInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取日志主题免鉴权配置信息
                     * @return AnonymousAccess 日志主题免鉴权配置信息
                     * 
                     */
                    ClsAnonymousInfo GetAnonymousAccess() const;

                    /**
                     * 设置日志主题免鉴权配置信息
                     * @param _anonymousAccess 日志主题免鉴权配置信息
                     * 
                     */
                    void SetAnonymousAccess(const ClsAnonymousInfo& _anonymousAccess);

                    /**
                     * 判断参数 AnonymousAccess 是否已赋值
                     * @return AnonymousAccess 是否已赋值
                     * 
                     */
                    bool AnonymousAccessHasBeenSet() const;

                private:

                    /**
                     * 日志主题免鉴权配置信息
                     */
                    ClsAnonymousInfo m_anonymousAccess;
                    bool m_anonymousAccessHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TIONE_V20211111_MODEL_CLSTOPICEXTENDINFO_H_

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

#ifndef TENCENTCLOUD_ES_V20180416_MODEL_UPDATESERVERLESSDIREQUEST_H_
#define TENCENTCLOUD_ES_V20180416_MODEL_UPDATESERVERLESSDIREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/es/v20180416/model/DiSourceCvm.h>
#include <tencentcloud/es/v20180416/model/DiSourceTke.h>
#include <tencentcloud/es/v20180416/model/DiSinkServerless.h>


namespace TencentCloud
{
    namespace Es
    {
        namespace V20180416
        {
            namespace Model
            {
                /**
                * UpdateServerlessDi请求参数结构体
                */
                class UpdateServerlessDiRequest : public AbstractModel
                {
                public:
                    UpdateServerlessDiRequest();
                    ~UpdateServerlessDiRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取数据接入id
                     * @return DiId 数据接入id
                     * 
                     */
                    std::string GetDiId() const;

                    /**
                     * 设置数据接入id
                     * @param _diId 数据接入id
                     * 
                     */
                    void SetDiId(const std::string& _diId);

                    /**
                     * 判断参数 DiId 是否已赋值
                     * @return DiId 是否已赋值
                     * 
                     */
                    bool DiIdHasBeenSet() const;

                    /**
                     * 获取变更cvm数据源配置
                     * @return DiSourceCvm 变更cvm数据源配置
                     * 
                     */
                    DiSourceCvm GetDiSourceCvm() const;

                    /**
                     * 设置变更cvm数据源配置
                     * @param _diSourceCvm 变更cvm数据源配置
                     * 
                     */
                    void SetDiSourceCvm(const DiSourceCvm& _diSourceCvm);

                    /**
                     * 判断参数 DiSourceCvm 是否已赋值
                     * @return DiSourceCvm 是否已赋值
                     * 
                     */
                    bool DiSourceCvmHasBeenSet() const;

                    /**
                     * 获取变更tke数据源配置
                     * @return DiSourceTke 变更tke数据源配置
                     * 
                     */
                    DiSourceTke GetDiSourceTke() const;

                    /**
                     * 设置变更tke数据源配置
                     * @param _diSourceTke 变更tke数据源配置
                     * 
                     */
                    void SetDiSourceTke(const DiSourceTke& _diSourceTke);

                    /**
                     * 判断参数 DiSourceTke 是否已赋值
                     * @return DiSourceTke 是否已赋值
                     * 
                     */
                    bool DiSourceTkeHasBeenSet() const;

                    /**
                     * 获取目的端serverless
                     * @return DiSinkServerless 目的端serverless
                     * 
                     */
                    DiSinkServerless GetDiSinkServerless() const;

                    /**
                     * 设置目的端serverless
                     * @param _diSinkServerless 目的端serverless
                     * 
                     */
                    void SetDiSinkServerless(const DiSinkServerless& _diSinkServerless);

                    /**
                     * 判断参数 DiSinkServerless 是否已赋值
                     * @return DiSinkServerless 是否已赋值
                     * 
                     */
                    bool DiSinkServerlessHasBeenSet() const;

                    /**
                     * 获取目的端serverless索引id
                     * @return ServerlessId 目的端serverless索引id
                     * 
                     */
                    std::string GetServerlessId() const;

                    /**
                     * 设置目的端serverless索引id
                     * @param _serverlessId 目的端serverless索引id
                     * 
                     */
                    void SetServerlessId(const std::string& _serverlessId);

                    /**
                     * 判断参数 ServerlessId 是否已赋值
                     * @return ServerlessId 是否已赋值
                     * 
                     */
                    bool ServerlessIdHasBeenSet() const;

                private:

                    /**
                     * 数据接入id
                     */
                    std::string m_diId;
                    bool m_diIdHasBeenSet;

                    /**
                     * 变更cvm数据源配置
                     */
                    DiSourceCvm m_diSourceCvm;
                    bool m_diSourceCvmHasBeenSet;

                    /**
                     * 变更tke数据源配置
                     */
                    DiSourceTke m_diSourceTke;
                    bool m_diSourceTkeHasBeenSet;

                    /**
                     * 目的端serverless
                     */
                    DiSinkServerless m_diSinkServerless;
                    bool m_diSinkServerlessHasBeenSet;

                    /**
                     * 目的端serverless索引id
                     */
                    std::string m_serverlessId;
                    bool m_serverlessIdHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ES_V20180416_MODEL_UPDATESERVERLESSDIREQUEST_H_

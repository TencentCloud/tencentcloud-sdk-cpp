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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_PGCONFIG_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_PGCONFIG_H_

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
                * postgresql可选参数
                */
                class PGConfig : public AbstractModel
                {
                public:
                    PGConfig();
                    ~PGConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>规格</p><ul><li>pg.it.micro1：0.5核 1 GiB，磁盘 20～16000 GB </li><li>pg.it.small2：1 核 2 GiB，磁盘 20～32000 GB </li><li>pg.it.medium4：2 核 4 GiB，磁盘 20～32000 GB </li><li>pg.it.medium6：2 核 6 GiB，磁盘 20～32000 GB </li><li>pg.it.large8：4 核 8 GiB，磁盘 20～32000 GB </li><li>pg.it.2xlarge16：8 核 16 GiB，磁盘 20～32000 GB </li><li>pg.it.4xlarge32：16 核 32 GiB，磁盘 20～32000 GB </li><li>pg.it.8xlarge64：32 核 64 GiB，磁盘 20～32000 GB</li></ul>
                     * @return PGSpec <p>规格</p><ul><li>pg.it.micro1：0.5核 1 GiB，磁盘 20～16000 GB </li><li>pg.it.small2：1 核 2 GiB，磁盘 20～32000 GB </li><li>pg.it.medium4：2 核 4 GiB，磁盘 20～32000 GB </li><li>pg.it.medium6：2 核 6 GiB，磁盘 20～32000 GB </li><li>pg.it.large8：4 核 8 GiB，磁盘 20～32000 GB </li><li>pg.it.2xlarge16：8 核 16 GiB，磁盘 20～32000 GB </li><li>pg.it.4xlarge32：16 核 32 GiB，磁盘 20～32000 GB </li><li>pg.it.8xlarge64：32 核 64 GiB，磁盘 20～32000 GB</li></ul>
                     * 
                     */
                    std::string GetPGSpec() const;

                    /**
                     * 设置<p>规格</p><ul><li>pg.it.micro1：0.5核 1 GiB，磁盘 20～16000 GB </li><li>pg.it.small2：1 核 2 GiB，磁盘 20～32000 GB </li><li>pg.it.medium4：2 核 4 GiB，磁盘 20～32000 GB </li><li>pg.it.medium6：2 核 6 GiB，磁盘 20～32000 GB </li><li>pg.it.large8：4 核 8 GiB，磁盘 20～32000 GB </li><li>pg.it.2xlarge16：8 核 16 GiB，磁盘 20～32000 GB </li><li>pg.it.4xlarge32：16 核 32 GiB，磁盘 20～32000 GB </li><li>pg.it.8xlarge64：32 核 64 GiB，磁盘 20～32000 GB</li></ul>
                     * @param _pGSpec <p>规格</p><ul><li>pg.it.micro1：0.5核 1 GiB，磁盘 20～16000 GB </li><li>pg.it.small2：1 核 2 GiB，磁盘 20～32000 GB </li><li>pg.it.medium4：2 核 4 GiB，磁盘 20～32000 GB </li><li>pg.it.medium6：2 核 6 GiB，磁盘 20～32000 GB </li><li>pg.it.large8：4 核 8 GiB，磁盘 20～32000 GB </li><li>pg.it.2xlarge16：8 核 16 GiB，磁盘 20～32000 GB </li><li>pg.it.4xlarge32：16 核 32 GiB，磁盘 20～32000 GB </li><li>pg.it.8xlarge64：32 核 64 GiB，磁盘 20～32000 GB</li></ul>
                     * 
                     */
                    void SetPGSpec(const std::string& _pGSpec);

                    /**
                     * 判断参数 PGSpec 是否已赋值
                     * @return PGSpec 是否已赋值
                     * 
                     */
                    bool PGSpecHasBeenSet() const;

                    /**
                     * 获取<p>磁盘大小；取值必须大于或等于20且为10的倍数。</p><p>单位：GB</p>
                     * @return PGStorage <p>磁盘大小；取值必须大于或等于20且为10的倍数。</p><p>单位：GB</p>
                     * 
                     */
                    int64_t GetPGStorage() const;

                    /**
                     * 设置<p>磁盘大小；取值必须大于或等于20且为10的倍数。</p><p>单位：GB</p>
                     * @param _pGStorage <p>磁盘大小；取值必须大于或等于20且为10的倍数。</p><p>单位：GB</p>
                     * 
                     */
                    void SetPGStorage(const int64_t& _pGStorage);

                    /**
                     * 判断参数 PGStorage 是否已赋值
                     * @return PGStorage 是否已赋值
                     * 
                     */
                    bool PGStorageHasBeenSet() const;

                    /**
                     * 获取<p>实例类型（微型/标准）</p><ul><li>SHARED：微型</li><li>DEDICATED：标准</li><li>仅满足要求的套餐支持标准pg；仅有标准pg支持指定pg参数（如规格、磁盘）</li></ul>
                     * @return TenantType <p>实例类型（微型/标准）</p><ul><li>SHARED：微型</li><li>DEDICATED：标准</li><li>仅满足要求的套餐支持标准pg；仅有标准pg支持指定pg参数（如规格、磁盘）</li></ul>
                     * 
                     */
                    std::string GetTenantType() const;

                    /**
                     * 设置<p>实例类型（微型/标准）</p><ul><li>SHARED：微型</li><li>DEDICATED：标准</li><li>仅满足要求的套餐支持标准pg；仅有标准pg支持指定pg参数（如规格、磁盘）</li></ul>
                     * @param _tenantType <p>实例类型（微型/标准）</p><ul><li>SHARED：微型</li><li>DEDICATED：标准</li><li>仅满足要求的套餐支持标准pg；仅有标准pg支持指定pg参数（如规格、磁盘）</li></ul>
                     * 
                     */
                    void SetTenantType(const std::string& _tenantType);

                    /**
                     * 判断参数 TenantType 是否已赋值
                     * @return TenantType 是否已赋值
                     * 
                     */
                    bool TenantTypeHasBeenSet() const;

                private:

                    /**
                     * <p>规格</p><ul><li>pg.it.micro1：0.5核 1 GiB，磁盘 20～16000 GB </li><li>pg.it.small2：1 核 2 GiB，磁盘 20～32000 GB </li><li>pg.it.medium4：2 核 4 GiB，磁盘 20～32000 GB </li><li>pg.it.medium6：2 核 6 GiB，磁盘 20～32000 GB </li><li>pg.it.large8：4 核 8 GiB，磁盘 20～32000 GB </li><li>pg.it.2xlarge16：8 核 16 GiB，磁盘 20～32000 GB </li><li>pg.it.4xlarge32：16 核 32 GiB，磁盘 20～32000 GB </li><li>pg.it.8xlarge64：32 核 64 GiB，磁盘 20～32000 GB</li></ul>
                     */
                    std::string m_pGSpec;
                    bool m_pGSpecHasBeenSet;

                    /**
                     * <p>磁盘大小；取值必须大于或等于20且为10的倍数。</p><p>单位：GB</p>
                     */
                    int64_t m_pGStorage;
                    bool m_pGStorageHasBeenSet;

                    /**
                     * <p>实例类型（微型/标准）</p><ul><li>SHARED：微型</li><li>DEDICATED：标准</li><li>仅满足要求的套餐支持标准pg；仅有标准pg支持指定pg参数（如规格、磁盘）</li></ul>
                     */
                    std::string m_tenantType;
                    bool m_tenantTypeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_PGCONFIG_H_

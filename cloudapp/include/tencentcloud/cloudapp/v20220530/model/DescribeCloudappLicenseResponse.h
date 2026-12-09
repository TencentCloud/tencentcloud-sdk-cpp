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

#ifndef TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DESCRIBECLOUDAPPLICENSERESPONSE_H_
#define TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DESCRIBECLOUDAPPLICENSERESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/cloudapp/v20220530/model/License.h>
#include <tencentcloud/cloudapp/v20220530/model/DosageInfo.h>
#include <tencentcloud/cloudapp/v20220530/model/ResourcePackLicense.h>


namespace TencentCloud
{
    namespace Cloudapp
    {
        namespace V20220530
        {
            namespace Model
            {
                /**
                * DescribeCloudappLicense返回参数结构体
                */
                class DescribeCloudappLicenseResponse : public AbstractModel
                {
                public:
                    DescribeCloudappLicenseResponse();
                    ~DescribeCloudappLicenseResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>主商品 License 信息</p>
                     * @return MainLicense <p>主商品 License 信息</p>
                     * 
                     */
                    License GetMainLicense() const;

                    /**
                     * 判断参数 MainLicense 是否已赋值
                     * @return MainLicense 是否已赋值
                     * 
                     */
                    bool MainLicenseHasBeenSet() const;

                    /**
                     * 获取<p>增购项 License 信息</p>
                     * @return AdditionLicenseList <p>增购项 License 信息</p>
                     * 
                     */
                    std::vector<License> GetAdditionLicenseList() const;

                    /**
                     * 判断参数 AdditionLicenseList 是否已赋值
                     * @return AdditionLicenseList 是否已赋值
                     * 
                     */
                    bool AdditionLicenseListHasBeenSet() const;

                    /**
                     * 获取<p>按量计费项信息</p>
                     * @return DosageItems <p>按量计费项信息</p>
                     * 
                     */
                    std::vector<DosageInfo> GetDosageItems() const;

                    /**
                     * 判断参数 DosageItems 是否已赋值
                     * @return DosageItems 是否已赋值
                     * 
                     */
                    bool DosageItemsHasBeenSet() const;

                    /**
                     * 获取<p>资源包信息</p>
                     * @return ResourcePacks <p>资源包信息</p>
                     * 
                     */
                    std::vector<ResourcePackLicense> GetResourcePacks() const;

                    /**
                     * 判断参数 ResourcePacks 是否已赋值
                     * @return ResourcePacks 是否已赋值
                     * 
                     */
                    bool ResourcePacksHasBeenSet() const;

                private:

                    /**
                     * <p>主商品 License 信息</p>
                     */
                    License m_mainLicense;
                    bool m_mainLicenseHasBeenSet;

                    /**
                     * <p>增购项 License 信息</p>
                     */
                    std::vector<License> m_additionLicenseList;
                    bool m_additionLicenseListHasBeenSet;

                    /**
                     * <p>按量计费项信息</p>
                     */
                    std::vector<DosageInfo> m_dosageItems;
                    bool m_dosageItemsHasBeenSet;

                    /**
                     * <p>资源包信息</p>
                     */
                    std::vector<ResourcePackLicense> m_resourcePacks;
                    bool m_resourcePacksHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CLOUDAPP_V20220530_MODEL_DESCRIBECLOUDAPPLICENSERESPONSE_H_

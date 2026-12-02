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

#ifndef TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_ACTIVATETWECALLLICENSEREQUEST_H_
#define TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_ACTIVATETWECALLLICENSEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/iotexplorer/v20190423/model/TWeCallInfo.h>


namespace TencentCloud
{
    namespace Iotexplorer
    {
        namespace V20190423
        {
            namespace Model
            {
                /**
                * ActivateTWeCallLicense请求参数结构体
                */
                class ActivateTWeCallLicenseRequest : public AbstractModel
                {
                public:
                    ActivateTWeCallLicenseRequest();
                    ~ActivateTWeCallLicenseRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>微信通话(TWeCall)激活码规格：0-体验套餐；1-基础版；3-高级版；5-纯音频</p><p>枚举值：</p><ul><li>0： 体验套餐</li><li>1： 基础版</li><li>2： 高级版</li><li>5： 纯音频</li></ul>
                     * @return PkgType <p>微信通话(TWeCall)激活码规格：0-体验套餐；1-基础版；3-高级版；5-纯音频</p><p>枚举值：</p><ul><li>0： 体验套餐</li><li>1： 基础版</li><li>2： 高级版</li><li>5： 纯音频</li></ul>
                     * 
                     */
                    int64_t GetPkgType() const;

                    /**
                     * 设置<p>微信通话(TWeCall)激活码规格：0-体验套餐；1-基础版；3-高级版；5-纯音频</p><p>枚举值：</p><ul><li>0： 体验套餐</li><li>1： 基础版</li><li>2： 高级版</li><li>5： 纯音频</li></ul>
                     * @param _pkgType <p>微信通话(TWeCall)激活码规格：0-体验套餐；1-基础版；3-高级版；5-纯音频</p><p>枚举值：</p><ul><li>0： 体验套餐</li><li>1： 基础版</li><li>2： 高级版</li><li>5： 纯音频</li></ul>
                     * 
                     */
                    void SetPkgType(const int64_t& _pkgType);

                    /**
                     * 判断参数 PkgType 是否已赋值
                     * @return PkgType 是否已赋值
                     * 
                     */
                    bool PkgTypeHasBeenSet() const;

                    /**
                     * 获取<p>参数已弃用，不用传参</p>
                     * @return MiniProgramAppId <p>参数已弃用，不用传参</p>
                     * @deprecated
                     */
                    std::string GetMiniProgramAppId() const;

                    /**
                     * 设置<p>参数已弃用，不用传参</p>
                     * @param _miniProgramAppId <p>参数已弃用，不用传参</p>
                     * @deprecated
                     */
                    void SetMiniProgramAppId(const std::string& _miniProgramAppId);

                    /**
                     * 判断参数 MiniProgramAppId 是否已赋值
                     * @return MiniProgramAppId 是否已赋值
                     * @deprecated
                     */
                    bool MiniProgramAppIdHasBeenSet() const;

                    /**
                     * 获取<p>待激活的微信通话服务设备列表。每一个Sn必须是在平台创建的产品ID_设备名称的组合</p>
                     * @return DeviceList <p>待激活的微信通话服务设备列表。每一个Sn必须是在平台创建的产品ID_设备名称的组合</p>
                     * 
                     */
                    std::vector<TWeCallInfo> GetDeviceList() const;

                    /**
                     * 设置<p>待激活的微信通话服务设备列表。每一个Sn必须是在平台创建的产品ID_设备名称的组合</p>
                     * @param _deviceList <p>待激活的微信通话服务设备列表。每一个Sn必须是在平台创建的产品ID_设备名称的组合</p>
                     * 
                     */
                    void SetDeviceList(const std::vector<TWeCallInfo>& _deviceList);

                    /**
                     * 判断参数 DeviceList 是否已赋值
                     * @return DeviceList 是否已赋值
                     * 
                     */
                    bool DeviceListHasBeenSet() const;

                private:

                    /**
                     * <p>微信通话(TWeCall)激活码规格：0-体验套餐；1-基础版；3-高级版；5-纯音频</p><p>枚举值：</p><ul><li>0： 体验套餐</li><li>1： 基础版</li><li>2： 高级版</li><li>5： 纯音频</li></ul>
                     */
                    int64_t m_pkgType;
                    bool m_pkgTypeHasBeenSet;

                    /**
                     * <p>参数已弃用，不用传参</p>
                     */
                    std::string m_miniProgramAppId;
                    bool m_miniProgramAppIdHasBeenSet;

                    /**
                     * <p>待激活的微信通话服务设备列表。每一个Sn必须是在平台创建的产品ID_设备名称的组合</p>
                     */
                    std::vector<TWeCallInfo> m_deviceList;
                    bool m_deviceListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_IOTEXPLORER_V20190423_MODEL_ACTIVATETWECALLLICENSEREQUEST_H_

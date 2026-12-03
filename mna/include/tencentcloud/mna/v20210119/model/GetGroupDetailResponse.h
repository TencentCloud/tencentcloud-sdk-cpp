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

#ifndef TENCENTCLOUD_MNA_V20210119_MODEL_GETGROUPDETAILRESPONSE_H_
#define TENCENTCLOUD_MNA_V20210119_MODEL_GETGROUPDETAILRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mna/v20210119/model/GroupInfo.h>
#include <tencentcloud/mna/v20210119/model/DeviceBaseInfo.h>


namespace TencentCloud
{
    namespace Mna
    {
        namespace V20210119
        {
            namespace Model
            {
                /**
                * GetGroupDetail返回参数结构体
                */
                class GetGroupDetailResponse : public AbstractModel
                {
                public:
                    GetGroupDetailResponse();
                    ~GetGroupDetailResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>分组基本信息</p>
                     * @return GroupInfo <p>分组基本信息</p>
                     * 
                     */
                    GroupInfo GetGroupInfo() const;

                    /**
                     * 判断参数 GroupInfo 是否已赋值
                     * @return GroupInfo 是否已赋值
                     * 
                     */
                    bool GroupInfoHasBeenSet() const;

                    /**
                     * 获取<p>分组中设备列表</p>
                     * @return DeviceInfos <p>分组中设备列表</p>
                     * 
                     */
                    std::vector<DeviceBaseInfo> GetDeviceInfos() const;

                    /**
                     * 判断参数 DeviceInfos 是否已赋值
                     * @return DeviceInfos 是否已赋值
                     * 
                     */
                    bool DeviceInfosHasBeenSet() const;

                    /**
                     * 获取<p>设备总记录条数</p>
                     * @return Length <p>设备总记录条数</p>
                     * 
                     */
                    int64_t GetLength() const;

                    /**
                     * 判断参数 Length 是否已赋值
                     * @return Length 是否已赋值
                     * 
                     */
                    bool LengthHasBeenSet() const;

                    /**
                     * 获取<p>总页数</p>
                     * @return TotalPage <p>总页数</p>
                     * 
                     */
                    int64_t GetTotalPage() const;

                    /**
                     * 判断参数 TotalPage 是否已赋值
                     * @return TotalPage 是否已赋值
                     * 
                     */
                    bool TotalPageHasBeenSet() const;

                private:

                    /**
                     * <p>分组基本信息</p>
                     */
                    GroupInfo m_groupInfo;
                    bool m_groupInfoHasBeenSet;

                    /**
                     * <p>分组中设备列表</p>
                     */
                    std::vector<DeviceBaseInfo> m_deviceInfos;
                    bool m_deviceInfosHasBeenSet;

                    /**
                     * <p>设备总记录条数</p>
                     */
                    int64_t m_length;
                    bool m_lengthHasBeenSet;

                    /**
                     * <p>总页数</p>
                     */
                    int64_t m_totalPage;
                    bool m_totalPageHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MNA_V20210119_MODEL_GETGROUPDETAILRESPONSE_H_

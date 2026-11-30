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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEVERSIONSTATISTICSRESPONSE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEVERSIONSTATISTICSRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * DescribeCWPMachineVersionStatistics返回参数结构体
                */
                class DescribeCWPMachineVersionStatisticsResponse : public AbstractModel
                {
                public:
                    DescribeCWPMachineVersionStatisticsResponse();
                    ~DescribeCWPMachineVersionStatisticsResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>基础版主机数</p>
                     * @return BasicVersionNum <p>基础版主机数</p>
                     * 
                     */
                    uint64_t GetBasicVersionNum() const;

                    /**
                     * 判断参数 BasicVersionNum 是否已赋值
                     * @return BasicVersionNum 是否已赋值
                     * 
                     */
                    bool BasicVersionNumHasBeenSet() const;

                    /**
                     * 获取<p>专业版主机数</p>
                     * @return ProVersionNum <p>专业版主机数</p>
                     * 
                     */
                    uint64_t GetProVersionNum() const;

                    /**
                     * 判断参数 ProVersionNum 是否已赋值
                     * @return ProVersionNum 是否已赋值
                     * 
                     */
                    bool ProVersionNumHasBeenSet() const;

                    /**
                     * 获取<p>旗舰版主机数</p>
                     * @return FlagshipNum <p>旗舰版主机数</p>
                     * 
                     */
                    uint64_t GetFlagshipNum() const;

                    /**
                     * 判断参数 FlagshipNum 是否已赋值
                     * @return FlagshipNum 是否已赋值
                     * 
                     */
                    bool FlagshipNumHasBeenSet() const;

                    /**
                     * 获取<p>普惠版主机数</p>
                     * @return GeneralNum <p>普惠版主机数</p>
                     * 
                     */
                    uint64_t GetGeneralNum() const;

                    /**
                     * 判断参数 GeneralNum 是否已赋值
                     * @return GeneralNum 是否已赋值
                     * 
                     */
                    bool GeneralNumHasBeenSet() const;

                private:

                    /**
                     * <p>基础版主机数</p>
                     */
                    uint64_t m_basicVersionNum;
                    bool m_basicVersionNumHasBeenSet;

                    /**
                     * <p>专业版主机数</p>
                     */
                    uint64_t m_proVersionNum;
                    bool m_proVersionNumHasBeenSet;

                    /**
                     * <p>旗舰版主机数</p>
                     */
                    uint64_t m_flagshipNum;
                    bool m_flagshipNumHasBeenSet;

                    /**
                     * <p>普惠版主机数</p>
                     */
                    uint64_t m_generalNum;
                    bool m_generalNumHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_DESCRIBECWPMACHINEVERSIONSTATISTICSRESPONSE_H_

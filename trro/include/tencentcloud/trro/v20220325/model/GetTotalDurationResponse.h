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

#ifndef TENCENTCLOUD_TRRO_V20220325_MODEL_GETTOTALDURATIONRESPONSE_H_
#define TENCENTCLOUD_TRRO_V20220325_MODEL_GETTOTALDURATIONRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Trro
    {
        namespace V20220325
        {
            namespace Model
            {
                /**
                * GetTotalDuration返回参数结构体
                */
                class GetTotalDurationResponse : public AbstractModel
                {
                public:
                    GetTotalDurationResponse();
                    ~GetTotalDurationResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>语音:min</p>
                     * @return Voice <p>语音:min</p>
                     * 
                     */
                    int64_t GetVoice() const;

                    /**
                     * 判断参数 Voice 是否已赋值
                     * @return Voice 是否已赋值
                     * 
                     */
                    bool VoiceHasBeenSet() const;

                    /**
                     * 获取<p>标清:min</p>
                     * @return SD <p>标清:min</p>
                     * 
                     */
                    int64_t GetSD() const;

                    /**
                     * 判断参数 SD 是否已赋值
                     * @return SD 是否已赋值
                     * 
                     */
                    bool SDHasBeenSet() const;

                    /**
                     * 获取<p>高清:min</p>
                     * @return HD <p>高清:min</p>
                     * 
                     */
                    int64_t GetHD() const;

                    /**
                     * 判断参数 HD 是否已赋值
                     * @return HD 是否已赋值
                     * 
                     */
                    bool HDHasBeenSet() const;

                    /**
                     * 获取<p>超高清:min</p>
                     * @return FHD <p>超高清:min</p>
                     * 
                     */
                    int64_t GetFHD() const;

                    /**
                     * 判断参数 FHD 是否已赋值
                     * @return FHD 是否已赋值
                     * 
                     */
                    bool FHDHasBeenSet() const;

                    /**
                     * 获取<p>2k:min</p>
                     * @return TwoK <p>2k:min</p>
                     * 
                     */
                    int64_t GetTwoK() const;

                    /**
                     * 判断参数 TwoK 是否已赋值
                     * @return TwoK 是否已赋值
                     * 
                     */
                    bool TwoKHasBeenSet() const;

                    /**
                     * 获取<p>4k:min</p>
                     * @return FourK <p>4k:min</p>
                     * 
                     */
                    int64_t GetFourK() const;

                    /**
                     * 判断参数 FourK 是否已赋值
                     * @return FourK 是否已赋值
                     * 
                     */
                    bool FourKHasBeenSet() const;

                    /**
                     * 获取<p>在线时长:min</p>
                     * @return Online <p>在线时长:min</p>
                     * 
                     */
                    int64_t GetOnline() const;

                    /**
                     * 判断参数 Online 是否已赋值
                     * @return Online 是否已赋值
                     * 
                     */
                    bool OnlineHasBeenSet() const;

                    /**
                     * 获取<p>多网标清:min</p>
                     * @return MultiSD <p>多网标清:min</p>
                     * 
                     */
                    int64_t GetMultiSD() const;

                    /**
                     * 判断参数 MultiSD 是否已赋值
                     * @return MultiSD 是否已赋值
                     * 
                     */
                    bool MultiSDHasBeenSet() const;

                    /**
                     * 获取<p>多网高清:min</p>
                     * @return MultiHD <p>多网高清:min</p>
                     * 
                     */
                    int64_t GetMultiHD() const;

                    /**
                     * 判断参数 MultiHD 是否已赋值
                     * @return MultiHD 是否已赋值
                     * 
                     */
                    bool MultiHDHasBeenSet() const;

                    /**
                     * 获取<p>多网超高清:min</p>
                     * @return MultiFHD <p>多网超高清:min</p>
                     * 
                     */
                    int64_t GetMultiFHD() const;

                    /**
                     * 判断参数 MultiFHD 是否已赋值
                     * @return MultiFHD 是否已赋值
                     * 
                     */
                    bool MultiFHDHasBeenSet() const;

                    /**
                     * 获取<p>多网2k:min</p>
                     * @return MultiTwoK <p>多网2k:min</p>
                     * 
                     */
                    int64_t GetMultiTwoK() const;

                    /**
                     * 判断参数 MultiTwoK 是否已赋值
                     * @return MultiTwoK 是否已赋值
                     * 
                     */
                    bool MultiTwoKHasBeenSet() const;

                    /**
                     * 获取<p>多网4k:min</p>
                     * @return MultiFourK <p>多网4k:min</p>
                     * 
                     */
                    int64_t GetMultiFourK() const;

                    /**
                     * 判断参数 MultiFourK 是否已赋值
                     * @return MultiFourK 是否已赋值
                     * 
                     */
                    bool MultiFourKHasBeenSet() const;

                    /**
                     * 获取<p>多网在线时长:min</p>
                     * @return MultiOnline <p>多网在线时长:min</p>
                     * 
                     */
                    int64_t GetMultiOnline() const;

                    /**
                     * 判断参数 MultiOnline 是否已赋值
                     * @return MultiOnline 是否已赋值
                     * 
                     */
                    bool MultiOnlineHasBeenSet() const;

                    /**
                     * 获取<p>总抵扣时长:min</p>
                     * @return DeductDuration <p>总抵扣时长:min</p>
                     * 
                     */
                    int64_t GetDeductDuration() const;

                    /**
                     * 判断参数 DeductDuration 是否已赋值
                     * @return DeductDuration 是否已赋值
                     * 
                     */
                    bool DeductDurationHasBeenSet() const;

                private:

                    /**
                     * <p>语音:min</p>
                     */
                    int64_t m_voice;
                    bool m_voiceHasBeenSet;

                    /**
                     * <p>标清:min</p>
                     */
                    int64_t m_sD;
                    bool m_sDHasBeenSet;

                    /**
                     * <p>高清:min</p>
                     */
                    int64_t m_hD;
                    bool m_hDHasBeenSet;

                    /**
                     * <p>超高清:min</p>
                     */
                    int64_t m_fHD;
                    bool m_fHDHasBeenSet;

                    /**
                     * <p>2k:min</p>
                     */
                    int64_t m_twoK;
                    bool m_twoKHasBeenSet;

                    /**
                     * <p>4k:min</p>
                     */
                    int64_t m_fourK;
                    bool m_fourKHasBeenSet;

                    /**
                     * <p>在线时长:min</p>
                     */
                    int64_t m_online;
                    bool m_onlineHasBeenSet;

                    /**
                     * <p>多网标清:min</p>
                     */
                    int64_t m_multiSD;
                    bool m_multiSDHasBeenSet;

                    /**
                     * <p>多网高清:min</p>
                     */
                    int64_t m_multiHD;
                    bool m_multiHDHasBeenSet;

                    /**
                     * <p>多网超高清:min</p>
                     */
                    int64_t m_multiFHD;
                    bool m_multiFHDHasBeenSet;

                    /**
                     * <p>多网2k:min</p>
                     */
                    int64_t m_multiTwoK;
                    bool m_multiTwoKHasBeenSet;

                    /**
                     * <p>多网4k:min</p>
                     */
                    int64_t m_multiFourK;
                    bool m_multiFourKHasBeenSet;

                    /**
                     * <p>多网在线时长:min</p>
                     */
                    int64_t m_multiOnline;
                    bool m_multiOnlineHasBeenSet;

                    /**
                     * <p>总抵扣时长:min</p>
                     */
                    int64_t m_deductDuration;
                    bool m_deductDurationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TRRO_V20220325_MODEL_GETTOTALDURATIONRESPONSE_H_

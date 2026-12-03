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

#ifndef TENCENTCLOUD_ESS_V20201111_MODEL_SCHEMEURLSIGNCONFIG_H_
#define TENCENTCLOUD_ESS_V20201111_MODEL_SCHEMEURLSIGNCONFIG_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ess/v20201111/model/Intention.h>


namespace TencentCloud
{
    namespace Ess
    {
        namespace V20201111
        {
            namespace Model
            {
                /**
                * 签署相关配置
                */
                class SchemeUrlSignConfig : public AbstractModel
                {
                public:
                    SchemeUrlSignConfig();
                    ~SchemeUrlSignConfig() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>视频核身认证次数上限。仅视频签署时生效，合法范围 1~10；不传默认值为5 次。</p><p>取值范围：[1, 10]</p>
                     * @return VideoVerifyTimesLimit <p>视频核身认证次数上限。仅视频签署时生效，合法范围 1~10；不传默认值为5 次。</p><p>取值范围：[1, 10]</p>
                     * 
                     */
                    uint64_t GetVideoVerifyTimesLimit() const;

                    /**
                     * 设置<p>视频核身认证次数上限。仅视频签署时生效，合法范围 1~10；不传默认值为5 次。</p><p>取值范围：[1, 10]</p>
                     * @param _videoVerifyTimesLimit <p>视频核身认证次数上限。仅视频签署时生效，合法范围 1~10；不传默认值为5 次。</p><p>取值范围：[1, 10]</p>
                     * 
                     */
                    void SetVideoVerifyTimesLimit(const uint64_t& _videoVerifyTimesLimit);

                    /**
                     * 判断参数 VideoVerifyTimesLimit 是否已赋值
                     * @return VideoVerifyTimesLimit 是否已赋值
                     * 
                     */
                    bool VideoVerifyTimesLimitHasBeenSet() const;

                    /**
                     * 获取<p>视频核身配置。指定视频签署认证方式（ApproverSignTypes 含 7）时必填</p>
                     * @return Intention <p>视频核身配置。指定视频签署认证方式（ApproverSignTypes 含 7）时必填</p>
                     * 
                     */
                    Intention GetIntention() const;

                    /**
                     * 设置<p>视频核身配置。指定视频签署认证方式（ApproverSignTypes 含 7）时必填</p>
                     * @param _intention <p>视频核身配置。指定视频签署认证方式（ApproverSignTypes 含 7）时必填</p>
                     * 
                     */
                    void SetIntention(const Intention& _intention);

                    /**
                     * 判断参数 Intention 是否已赋值
                     * @return Intention 是否已赋值
                     * 
                     */
                    bool IntentionHasBeenSet() const;

                    /**
                     * 获取<p>您可以指定签署方签署合同的认证校验方式，可传递以下值：</p><ul><li>**1**：人脸认证，需进行人脸识别成功后才能签署合同；</li><li>**2**：签署密码，需输入与用户在腾讯电子签设置的密码一致才能校验成功进行合同签署；</li><li>**3**：运营商三要素，需到运营商处比对手机号实名信息（名字、手机号、证件号）校验一致才能成功进行合同签署。（如果是港澳台客户，建议不要选择这个）</li><li>**5**：设备指纹识别，需要对比手机机主预留的指纹信息，校验一致才能成功进行合同签署。（iOS系统暂不支持该校验方式）</li><li>**6**：设备面容识别，需要对比手机机主预留的人脸信息，校验一致才能成功进行合同签署。（Android系统暂不支持该校验方式）</li> <li>**7**：视频双录认证，签署时需通过「语音问答或点头确认」完成签署意愿核身，并同步进行人脸核身与视频录制，校验一致且意愿确认通 过后方可签署合同。<font color="red">该方式不能与其他认证校验方式同时选择</font></li></ul><p>注：</p><ol><li>未指定此参数时，默认使用发起合同中签署方指定的认证方式进行意愿认证</li><li>运营商三要素认证方式对手机号运营商及前缀有限制,可以参考<a href="https://qian.tencent.com/developers/company/mobile_support">运营商支持列表类</a>得到具体的支持说明</li><li>校验方式不允许只包含<font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>，至少需要再增加一种其他校验方式。</li><li><font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>只支持小程序使用，其他端暂不支持。</li><li><font color="red">视频双录认证(7) 不可与其他认证校验方式同时选择</font>：若 ApproverSignTypes 中同时传入 7 与 1/2/3/5/6任意值，接口将返回错误「视频双录认证不可与其他认证方式同时选择」。</li><li><font color="red">视频双录认证(7) 仅支持个人签署方</font>（ApproverType=1）：企业签署方(0)、个人授权签(7)、个人PIN码签(10) 指定该方式将被拒绝。</li><li>指定视频双录认证(7) 时，需同时通过 <font color="red">Intention</font> 字段配置视频核身意图方式，未指定播报内容时，如果指定的播报方式与发起合同中指定的播报方式一致，则默认使用合同中指定的播报内容</li></ol>
                     * @return ApproverSignTypes <p>您可以指定签署方签署合同的认证校验方式，可传递以下值：</p><ul><li>**1**：人脸认证，需进行人脸识别成功后才能签署合同；</li><li>**2**：签署密码，需输入与用户在腾讯电子签设置的密码一致才能校验成功进行合同签署；</li><li>**3**：运营商三要素，需到运营商处比对手机号实名信息（名字、手机号、证件号）校验一致才能成功进行合同签署。（如果是港澳台客户，建议不要选择这个）</li><li>**5**：设备指纹识别，需要对比手机机主预留的指纹信息，校验一致才能成功进行合同签署。（iOS系统暂不支持该校验方式）</li><li>**6**：设备面容识别，需要对比手机机主预留的人脸信息，校验一致才能成功进行合同签署。（Android系统暂不支持该校验方式）</li> <li>**7**：视频双录认证，签署时需通过「语音问答或点头确认」完成签署意愿核身，并同步进行人脸核身与视频录制，校验一致且意愿确认通 过后方可签署合同。<font color="red">该方式不能与其他认证校验方式同时选择</font></li></ul><p>注：</p><ol><li>未指定此参数时，默认使用发起合同中签署方指定的认证方式进行意愿认证</li><li>运营商三要素认证方式对手机号运营商及前缀有限制,可以参考<a href="https://qian.tencent.com/developers/company/mobile_support">运营商支持列表类</a>得到具体的支持说明</li><li>校验方式不允许只包含<font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>，至少需要再增加一种其他校验方式。</li><li><font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>只支持小程序使用，其他端暂不支持。</li><li><font color="red">视频双录认证(7) 不可与其他认证校验方式同时选择</font>：若 ApproverSignTypes 中同时传入 7 与 1/2/3/5/6任意值，接口将返回错误「视频双录认证不可与其他认证方式同时选择」。</li><li><font color="red">视频双录认证(7) 仅支持个人签署方</font>（ApproverType=1）：企业签署方(0)、个人授权签(7)、个人PIN码签(10) 指定该方式将被拒绝。</li><li>指定视频双录认证(7) 时，需同时通过 <font color="red">Intention</font> 字段配置视频核身意图方式，未指定播报内容时，如果指定的播报方式与发起合同中指定的播报方式一致，则默认使用合同中指定的播报内容</li></ol>
                     * 
                     */
                    std::vector<uint64_t> GetApproverSignTypes() const;

                    /**
                     * 设置<p>您可以指定签署方签署合同的认证校验方式，可传递以下值：</p><ul><li>**1**：人脸认证，需进行人脸识别成功后才能签署合同；</li><li>**2**：签署密码，需输入与用户在腾讯电子签设置的密码一致才能校验成功进行合同签署；</li><li>**3**：运营商三要素，需到运营商处比对手机号实名信息（名字、手机号、证件号）校验一致才能成功进行合同签署。（如果是港澳台客户，建议不要选择这个）</li><li>**5**：设备指纹识别，需要对比手机机主预留的指纹信息，校验一致才能成功进行合同签署。（iOS系统暂不支持该校验方式）</li><li>**6**：设备面容识别，需要对比手机机主预留的人脸信息，校验一致才能成功进行合同签署。（Android系统暂不支持该校验方式）</li> <li>**7**：视频双录认证，签署时需通过「语音问答或点头确认」完成签署意愿核身，并同步进行人脸核身与视频录制，校验一致且意愿确认通 过后方可签署合同。<font color="red">该方式不能与其他认证校验方式同时选择</font></li></ul><p>注：</p><ol><li>未指定此参数时，默认使用发起合同中签署方指定的认证方式进行意愿认证</li><li>运营商三要素认证方式对手机号运营商及前缀有限制,可以参考<a href="https://qian.tencent.com/developers/company/mobile_support">运营商支持列表类</a>得到具体的支持说明</li><li>校验方式不允许只包含<font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>，至少需要再增加一种其他校验方式。</li><li><font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>只支持小程序使用，其他端暂不支持。</li><li><font color="red">视频双录认证(7) 不可与其他认证校验方式同时选择</font>：若 ApproverSignTypes 中同时传入 7 与 1/2/3/5/6任意值，接口将返回错误「视频双录认证不可与其他认证方式同时选择」。</li><li><font color="red">视频双录认证(7) 仅支持个人签署方</font>（ApproverType=1）：企业签署方(0)、个人授权签(7)、个人PIN码签(10) 指定该方式将被拒绝。</li><li>指定视频双录认证(7) 时，需同时通过 <font color="red">Intention</font> 字段配置视频核身意图方式，未指定播报内容时，如果指定的播报方式与发起合同中指定的播报方式一致，则默认使用合同中指定的播报内容</li></ol>
                     * @param _approverSignTypes <p>您可以指定签署方签署合同的认证校验方式，可传递以下值：</p><ul><li>**1**：人脸认证，需进行人脸识别成功后才能签署合同；</li><li>**2**：签署密码，需输入与用户在腾讯电子签设置的密码一致才能校验成功进行合同签署；</li><li>**3**：运营商三要素，需到运营商处比对手机号实名信息（名字、手机号、证件号）校验一致才能成功进行合同签署。（如果是港澳台客户，建议不要选择这个）</li><li>**5**：设备指纹识别，需要对比手机机主预留的指纹信息，校验一致才能成功进行合同签署。（iOS系统暂不支持该校验方式）</li><li>**6**：设备面容识别，需要对比手机机主预留的人脸信息，校验一致才能成功进行合同签署。（Android系统暂不支持该校验方式）</li> <li>**7**：视频双录认证，签署时需通过「语音问答或点头确认」完成签署意愿核身，并同步进行人脸核身与视频录制，校验一致且意愿确认通 过后方可签署合同。<font color="red">该方式不能与其他认证校验方式同时选择</font></li></ul><p>注：</p><ol><li>未指定此参数时，默认使用发起合同中签署方指定的认证方式进行意愿认证</li><li>运营商三要素认证方式对手机号运营商及前缀有限制,可以参考<a href="https://qian.tencent.com/developers/company/mobile_support">运营商支持列表类</a>得到具体的支持说明</li><li>校验方式不允许只包含<font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>，至少需要再增加一种其他校验方式。</li><li><font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>只支持小程序使用，其他端暂不支持。</li><li><font color="red">视频双录认证(7) 不可与其他认证校验方式同时选择</font>：若 ApproverSignTypes 中同时传入 7 与 1/2/3/5/6任意值，接口将返回错误「视频双录认证不可与其他认证方式同时选择」。</li><li><font color="red">视频双录认证(7) 仅支持个人签署方</font>（ApproverType=1）：企业签署方(0)、个人授权签(7)、个人PIN码签(10) 指定该方式将被拒绝。</li><li>指定视频双录认证(7) 时，需同时通过 <font color="red">Intention</font> 字段配置视频核身意图方式，未指定播报内容时，如果指定的播报方式与发起合同中指定的播报方式一致，则默认使用合同中指定的播报内容</li></ol>
                     * 
                     */
                    void SetApproverSignTypes(const std::vector<uint64_t>& _approverSignTypes);

                    /**
                     * 判断参数 ApproverSignTypes 是否已赋值
                     * @return ApproverSignTypes 是否已赋值
                     * 
                     */
                    bool ApproverSignTypesHasBeenSet() const;

                private:

                    /**
                     * <p>视频核身认证次数上限。仅视频签署时生效，合法范围 1~10；不传默认值为5 次。</p><p>取值范围：[1, 10]</p>
                     */
                    uint64_t m_videoVerifyTimesLimit;
                    bool m_videoVerifyTimesLimitHasBeenSet;

                    /**
                     * <p>视频核身配置。指定视频签署认证方式（ApproverSignTypes 含 7）时必填</p>
                     */
                    Intention m_intention;
                    bool m_intentionHasBeenSet;

                    /**
                     * <p>您可以指定签署方签署合同的认证校验方式，可传递以下值：</p><ul><li>**1**：人脸认证，需进行人脸识别成功后才能签署合同；</li><li>**2**：签署密码，需输入与用户在腾讯电子签设置的密码一致才能校验成功进行合同签署；</li><li>**3**：运营商三要素，需到运营商处比对手机号实名信息（名字、手机号、证件号）校验一致才能成功进行合同签署。（如果是港澳台客户，建议不要选择这个）</li><li>**5**：设备指纹识别，需要对比手机机主预留的指纹信息，校验一致才能成功进行合同签署。（iOS系统暂不支持该校验方式）</li><li>**6**：设备面容识别，需要对比手机机主预留的人脸信息，校验一致才能成功进行合同签署。（Android系统暂不支持该校验方式）</li> <li>**7**：视频双录认证，签署时需通过「语音问答或点头确认」完成签署意愿核身，并同步进行人脸核身与视频录制，校验一致且意愿确认通 过后方可签署合同。<font color="red">该方式不能与其他认证校验方式同时选择</font></li></ul><p>注：</p><ol><li>未指定此参数时，默认使用发起合同中签署方指定的认证方式进行意愿认证</li><li>运营商三要素认证方式对手机号运营商及前缀有限制,可以参考<a href="https://qian.tencent.com/developers/company/mobile_support">运营商支持列表类</a>得到具体的支持说明</li><li>校验方式不允许只包含<font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>，至少需要再增加一种其他校验方式。</li><li><font color="red">设备指纹识别</font>和<font color="red">设备面容识别</font>只支持小程序使用，其他端暂不支持。</li><li><font color="red">视频双录认证(7) 不可与其他认证校验方式同时选择</font>：若 ApproverSignTypes 中同时传入 7 与 1/2/3/5/6任意值，接口将返回错误「视频双录认证不可与其他认证方式同时选择」。</li><li><font color="red">视频双录认证(7) 仅支持个人签署方</font>（ApproverType=1）：企业签署方(0)、个人授权签(7)、个人PIN码签(10) 指定该方式将被拒绝。</li><li>指定视频双录认证(7) 时，需同时通过 <font color="red">Intention</font> 字段配置视频核身意图方式，未指定播报内容时，如果指定的播报方式与发起合同中指定的播报方式一致，则默认使用合同中指定的播报内容</li></ol>
                     */
                    std::vector<uint64_t> m_approverSignTypes;
                    bool m_approverSignTypesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ESS_V20201111_MODEL_SCHEMEURLSIGNCONFIG_H_

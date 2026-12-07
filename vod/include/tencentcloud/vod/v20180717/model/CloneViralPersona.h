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

#ifndef TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALPERSONA_H_
#define TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALPERSONA_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/vod/v20180717/model/CloneViralInputFileInfo.h>


namespace TencentCloud
{
    namespace Vod
    {
        namespace V20180717
        {
            namespace Model
            {
                /**
                * 爆款复刻模特形象。
                */
                class CloneViralPersona : public AbstractModel
                {
                public:
                    CloneViralPersona();
                    ~CloneViralPersona() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>模特性别</p><p>枚举值：</p><ul><li>male： 男性。</li><li>female： 女性。</li><li>any： 任何性别。</li></ul>
                     * @return Gender <p>模特性别</p><p>枚举值：</p><ul><li>male： 男性。</li><li>female： 女性。</li><li>any： 任何性别。</li></ul>
                     * 
                     */
                    std::string GetGender() const;

                    /**
                     * 设置<p>模特性别</p><p>枚举值：</p><ul><li>male： 男性。</li><li>female： 女性。</li><li>any： 任何性别。</li></ul>
                     * @param _gender <p>模特性别</p><p>枚举值：</p><ul><li>male： 男性。</li><li>female： 女性。</li><li>any： 任何性别。</li></ul>
                     * 
                     */
                    void SetGender(const std::string& _gender);

                    /**
                     * 判断参数 Gender 是否已赋值
                     * @return Gender 是否已赋值
                     * 
                     */
                    bool GenderHasBeenSet() const;

                    /**
                     * 获取<p>年龄段。</p><p>枚举值：</p><ul><li>teenager： 少年。</li><li>youth： 青年。</li><li>middle_aged： 中年。</li><li>senior： 老年。</li></ul>
                     * @return Age <p>年龄段。</p><p>枚举值：</p><ul><li>teenager： 少年。</li><li>youth： 青年。</li><li>middle_aged： 中年。</li><li>senior： 老年。</li></ul>
                     * 
                     */
                    std::string GetAge() const;

                    /**
                     * 设置<p>年龄段。</p><p>枚举值：</p><ul><li>teenager： 少年。</li><li>youth： 青年。</li><li>middle_aged： 中年。</li><li>senior： 老年。</li></ul>
                     * @param _age <p>年龄段。</p><p>枚举值：</p><ul><li>teenager： 少年。</li><li>youth： 青年。</li><li>middle_aged： 中年。</li><li>senior： 老年。</li></ul>
                     * 
                     */
                    void SetAge(const std::string& _age);

                    /**
                     * 判断参数 Age 是否已赋值
                     * @return Age 是否已赋值
                     * 
                     */
                    bool AgeHasBeenSet() const;

                    /**
                     * 获取<p>外观特征。</p><p>枚举值：</p><ul><li>caucasian： 高加索。</li><li>asian： 亚裔。</li><li>latino： 拉丁。</li><li>african： 非裔。</li><li>middle_eastern： 中东。</li></ul>
                     * @return Ethnicity <p>外观特征。</p><p>枚举值：</p><ul><li>caucasian： 高加索。</li><li>asian： 亚裔。</li><li>latino： 拉丁。</li><li>african： 非裔。</li><li>middle_eastern： 中东。</li></ul>
                     * 
                     */
                    std::string GetEthnicity() const;

                    /**
                     * 设置<p>外观特征。</p><p>枚举值：</p><ul><li>caucasian： 高加索。</li><li>asian： 亚裔。</li><li>latino： 拉丁。</li><li>african： 非裔。</li><li>middle_eastern： 中东。</li></ul>
                     * @param _ethnicity <p>外观特征。</p><p>枚举值：</p><ul><li>caucasian： 高加索。</li><li>asian： 亚裔。</li><li>latino： 拉丁。</li><li>african： 非裔。</li><li>middle_eastern： 中东。</li></ul>
                     * 
                     */
                    void SetEthnicity(const std::string& _ethnicity);

                    /**
                     * 判断参数 Ethnicity 是否已赋值
                     * @return Ethnicity 是否已赋值
                     * 
                     */
                    bool EthnicityHasBeenSet() const;

                    /**
                     * 获取<p>体型。</p><p>枚举值：</p><ul><li>slim： 苗条。</li><li>standard： 标准。</li><li>athletic： 运动型。</li><li>chubby： 圆润。</li></ul>
                     * @return BodyType <p>体型。</p><p>枚举值：</p><ul><li>slim： 苗条。</li><li>standard： 标准。</li><li>athletic： 运动型。</li><li>chubby： 圆润。</li></ul>
                     * 
                     */
                    std::string GetBodyType() const;

                    /**
                     * 设置<p>体型。</p><p>枚举值：</p><ul><li>slim： 苗条。</li><li>standard： 标准。</li><li>athletic： 运动型。</li><li>chubby： 圆润。</li></ul>
                     * @param _bodyType <p>体型。</p><p>枚举值：</p><ul><li>slim： 苗条。</li><li>standard： 标准。</li><li>athletic： 运动型。</li><li>chubby： 圆润。</li></ul>
                     * 
                     */
                    void SetBodyType(const std::string& _bodyType);

                    /**
                     * 判断参数 BodyType 是否已赋值
                     * @return BodyType 是否已赋值
                     * 
                     */
                    bool BodyTypeHasBeenSet() const;

                    /**
                     * 获取<p>人物图片文件信息。</p>
                     * @return Images <p>人物图片文件信息。</p>
                     * 
                     */
                    std::vector<CloneViralInputFileInfo> GetImages() const;

                    /**
                     * 设置<p>人物图片文件信息。</p>
                     * @param _images <p>人物图片文件信息。</p>
                     * 
                     */
                    void SetImages(const std::vector<CloneViralInputFileInfo>& _images);

                    /**
                     * 判断参数 Images 是否已赋值
                     * @return Images 是否已赋值
                     * 
                     */
                    bool ImagesHasBeenSet() const;

                private:

                    /**
                     * <p>模特性别</p><p>枚举值：</p><ul><li>male： 男性。</li><li>female： 女性。</li><li>any： 任何性别。</li></ul>
                     */
                    std::string m_gender;
                    bool m_genderHasBeenSet;

                    /**
                     * <p>年龄段。</p><p>枚举值：</p><ul><li>teenager： 少年。</li><li>youth： 青年。</li><li>middle_aged： 中年。</li><li>senior： 老年。</li></ul>
                     */
                    std::string m_age;
                    bool m_ageHasBeenSet;

                    /**
                     * <p>外观特征。</p><p>枚举值：</p><ul><li>caucasian： 高加索。</li><li>asian： 亚裔。</li><li>latino： 拉丁。</li><li>african： 非裔。</li><li>middle_eastern： 中东。</li></ul>
                     */
                    std::string m_ethnicity;
                    bool m_ethnicityHasBeenSet;

                    /**
                     * <p>体型。</p><p>枚举值：</p><ul><li>slim： 苗条。</li><li>standard： 标准。</li><li>athletic： 运动型。</li><li>chubby： 圆润。</li></ul>
                     */
                    std::string m_bodyType;
                    bool m_bodyTypeHasBeenSet;

                    /**
                     * <p>人物图片文件信息。</p>
                     */
                    std::vector<CloneViralInputFileInfo> m_images;
                    bool m_imagesHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_VOD_V20180717_MODEL_CLONEVIRALPERSONA_H_

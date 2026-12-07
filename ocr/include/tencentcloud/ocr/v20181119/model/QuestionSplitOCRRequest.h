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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONSPLITOCRREQUEST_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONSPLITOCRREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * QuestionSplitOCR请求参数结构体
                */
                class QuestionSplitOCRRequest : public AbstractModel
                {
                public:
                    QuestionSplitOCRRequest();
                    ~QuestionSplitOCRRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>图片/PDF的 Url 地址。要求图片经Base64编码后不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片下载时间不超过 3 秒。图片存储于腾讯云的 Url 可保障更高的下载速度和稳定性，建议图片存储于腾讯云。非腾讯云存储的 Url 速度和稳定性可能受一定影响。</p>
                     * @return ImageUrl <p>图片/PDF的 Url 地址。要求图片经Base64编码后不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片下载时间不超过 3 秒。图片存储于腾讯云的 Url 可保障更高的下载速度和稳定性，建议图片存储于腾讯云。非腾讯云存储的 Url 速度和稳定性可能受一定影响。</p>
                     * 
                     */
                    std::string GetImageUrl() const;

                    /**
                     * 设置<p>图片/PDF的 Url 地址。要求图片经Base64编码后不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片下载时间不超过 3 秒。图片存储于腾讯云的 Url 可保障更高的下载速度和稳定性，建议图片存储于腾讯云。非腾讯云存储的 Url 速度和稳定性可能受一定影响。</p>
                     * @param _imageUrl <p>图片/PDF的 Url 地址。要求图片经Base64编码后不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片下载时间不超过 3 秒。图片存储于腾讯云的 Url 可保障更高的下载速度和稳定性，建议图片存储于腾讯云。非腾讯云存储的 Url 速度和稳定性可能受一定影响。</p>
                     * 
                     */
                    void SetImageUrl(const std::string& _imageUrl);

                    /**
                     * 判断参数 ImageUrl 是否已赋值
                     * @return ImageUrl 是否已赋值
                     * 
                     */
                    bool ImageUrlHasBeenSet() const;

                    /**
                     * 获取<p>图片/PDF的 Base64 值。要求Base64不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片的 ImageUrl、ImageBase64 必须提供一个，如果都提供，只使用 ImageUrl。</p>
                     * @return ImageBase64 <p>图片/PDF的 Base64 值。要求Base64不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片的 ImageUrl、ImageBase64 必须提供一个，如果都提供，只使用 ImageUrl。</p>
                     * 
                     */
                    std::string GetImageBase64() const;

                    /**
                     * 设置<p>图片/PDF的 Base64 值。要求Base64不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片的 ImageUrl、ImageBase64 必须提供一个，如果都提供，只使用 ImageUrl。</p>
                     * @param _imageBase64 <p>图片/PDF的 Base64 值。要求Base64不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片的 ImageUrl、ImageBase64 必须提供一个，如果都提供，只使用 ImageUrl。</p>
                     * 
                     */
                    void SetImageBase64(const std::string& _imageBase64);

                    /**
                     * 判断参数 ImageBase64 是否已赋值
                     * @return ImageBase64 是否已赋值
                     * 
                     */
                    bool ImageBase64HasBeenSet() const;

                    /**
                     * 获取<p>是否开启PDF识别，默认值为false，开启后可同时支持图片和PDF的识别。</p>
                     * @return IsPdf <p>是否开启PDF识别，默认值为false，开启后可同时支持图片和PDF的识别。</p>
                     * 
                     */
                    bool GetIsPdf() const;

                    /**
                     * 设置<p>是否开启PDF识别，默认值为false，开启后可同时支持图片和PDF的识别。</p>
                     * @param _isPdf <p>是否开启PDF识别，默认值为false，开启后可同时支持图片和PDF的识别。</p>
                     * 
                     */
                    void SetIsPdf(const bool& _isPdf);

                    /**
                     * 判断参数 IsPdf 是否已赋值
                     * @return IsPdf 是否已赋值
                     * 
                     */
                    bool IsPdfHasBeenSet() const;

                    /**
                     * 获取<p>需要识别的PDF页面的对应页码，仅支持PDF单页识别，当上传文件为PDF且IsPdf参数值为true时有效，默认值为1。</p>
                     * @return PdfPageNumber <p>需要识别的PDF页面的对应页码，仅支持PDF单页识别，当上传文件为PDF且IsPdf参数值为true时有效，默认值为1。</p>
                     * 
                     */
                    uint64_t GetPdfPageNumber() const;

                    /**
                     * 设置<p>需要识别的PDF页面的对应页码，仅支持PDF单页识别，当上传文件为PDF且IsPdf参数值为true时有效，默认值为1。</p>
                     * @param _pdfPageNumber <p>需要识别的PDF页面的对应页码，仅支持PDF单页识别，当上传文件为PDF且IsPdf参数值为true时有效，默认值为1。</p>
                     * 
                     */
                    void SetPdfPageNumber(const uint64_t& _pdfPageNumber);

                    /**
                     * 判断参数 PdfPageNumber 是否已赋值
                     * @return PdfPageNumber 是否已赋值
                     * 
                     */
                    bool PdfPageNumberHasBeenSet() const;

                    /**
                     * 获取<p>是否开启切边增强和弯曲矫正【<strong>更新大模型版图像切边矫正，效果强劲</strong>】,默认为false不开启</p>
                     * @return EnableImageCrop <p>是否开启切边增强和弯曲矫正【<strong>更新大模型版图像切边矫正，效果强劲</strong>】,默认为false不开启</p>
                     * 
                     */
                    bool GetEnableImageCrop() const;

                    /**
                     * 设置<p>是否开启切边增强和弯曲矫正【<strong>更新大模型版图像切边矫正，效果强劲</strong>】,默认为false不开启</p>
                     * @param _enableImageCrop <p>是否开启切边增强和弯曲矫正【<strong>更新大模型版图像切边矫正，效果强劲</strong>】,默认为false不开启</p>
                     * 
                     */
                    void SetEnableImageCrop(const bool& _enableImageCrop);

                    /**
                     * 判断参数 EnableImageCrop 是否已赋值
                     * @return EnableImageCrop 是否已赋值
                     * 
                     */
                    bool EnableImageCropHasBeenSet() const;

                    /**
                     * 获取<p>是否只返回检测框，默认false</p>
                     * @return EnableOnlyDetectBorder <p>是否只返回检测框，默认false</p>
                     * 
                     */
                    bool GetEnableOnlyDetectBorder() const;

                    /**
                     * 设置<p>是否只返回检测框，默认false</p>
                     * @param _enableOnlyDetectBorder <p>是否只返回检测框，默认false</p>
                     * 
                     */
                    void SetEnableOnlyDetectBorder(const bool& _enableOnlyDetectBorder);

                    /**
                     * 判断参数 EnableOnlyDetectBorder 是否已赋值
                     * @return EnableOnlyDetectBorder 是否已赋值
                     * 
                     */
                    bool EnableOnlyDetectBorderHasBeenSet() const;

                    /**
                     * 获取<p>模型选择，默认true<br>true:  使用hunyuan多模态推理模型，推理效果更强（题目框选、手写答案坐标定位能力更优，但不返回题目选项和题目类型信息）<br>false: 使用youtu模型(结构化信息更全面，但手写答案坐标精度一般)</p>
                     * @return UseNewModel <p>模型选择，默认true<br>true:  使用hunyuan多模态推理模型，推理效果更强（题目框选、手写答案坐标定位能力更优，但不返回题目选项和题目类型信息）<br>false: 使用youtu模型(结构化信息更全面，但手写答案坐标精度一般)</p>
                     * 
                     */
                    bool GetUseNewModel() const;

                    /**
                     * 设置<p>模型选择，默认true<br>true:  使用hunyuan多模态推理模型，推理效果更强（题目框选、手写答案坐标定位能力更优，但不返回题目选项和题目类型信息）<br>false: 使用youtu模型(结构化信息更全面，但手写答案坐标精度一般)</p>
                     * @param _useNewModel <p>模型选择，默认true<br>true:  使用hunyuan多模态推理模型，推理效果更强（题目框选、手写答案坐标定位能力更优，但不返回题目选项和题目类型信息）<br>false: 使用youtu模型(结构化信息更全面，但手写答案坐标精度一般)</p>
                     * 
                     */
                    void SetUseNewModel(const bool& _useNewModel);

                    /**
                     * 判断参数 UseNewModel 是否已赋值
                     * @return UseNewModel 是否已赋值
                     * 
                     */
                    bool UseNewModelHasBeenSet() const;

                    /**
                     * 获取<p>是否开启单题跨栏检测，默认false</p><p>true:开启，跨栏检测耗时更长（+10s）<br>false:关闭</p>
                     * @return AllowCrossColumn <p>是否开启单题跨栏检测，默认false</p><p>true:开启，跨栏检测耗时更长（+10s）<br>false:关闭</p>
                     * 
                     */
                    bool GetAllowCrossColumn() const;

                    /**
                     * 设置<p>是否开启单题跨栏检测，默认false</p><p>true:开启，跨栏检测耗时更长（+10s）<br>false:关闭</p>
                     * @param _allowCrossColumn <p>是否开启单题跨栏检测，默认false</p><p>true:开启，跨栏检测耗时更长（+10s）<br>false:关闭</p>
                     * 
                     */
                    void SetAllowCrossColumn(const bool& _allowCrossColumn);

                    /**
                     * 判断参数 AllowCrossColumn 是否已赋值
                     * @return AllowCrossColumn 是否已赋值
                     * 
                     */
                    bool AllowCrossColumnHasBeenSet() const;

                private:

                    /**
                     * <p>图片/PDF的 Url 地址。要求图片经Base64编码后不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片下载时间不超过 3 秒。图片存储于腾讯云的 Url 可保障更高的下载速度和稳定性，建议图片存储于腾讯云。非腾讯云存储的 Url 速度和稳定性可能受一定影响。</p>
                     */
                    std::string m_imageUrl;
                    bool m_imageUrlHasBeenSet;

                    /**
                     * <p>图片/PDF的 Base64 值。要求Base64不超过10M，分辨率建议600*800以上，支持PNG、JPG、JPEG、BMP、PDF格式。图片的 ImageUrl、ImageBase64 必须提供一个，如果都提供，只使用 ImageUrl。</p>
                     */
                    std::string m_imageBase64;
                    bool m_imageBase64HasBeenSet;

                    /**
                     * <p>是否开启PDF识别，默认值为false，开启后可同时支持图片和PDF的识别。</p>
                     */
                    bool m_isPdf;
                    bool m_isPdfHasBeenSet;

                    /**
                     * <p>需要识别的PDF页面的对应页码，仅支持PDF单页识别，当上传文件为PDF且IsPdf参数值为true时有效，默认值为1。</p>
                     */
                    uint64_t m_pdfPageNumber;
                    bool m_pdfPageNumberHasBeenSet;

                    /**
                     * <p>是否开启切边增强和弯曲矫正【<strong>更新大模型版图像切边矫正，效果强劲</strong>】,默认为false不开启</p>
                     */
                    bool m_enableImageCrop;
                    bool m_enableImageCropHasBeenSet;

                    /**
                     * <p>是否只返回检测框，默认false</p>
                     */
                    bool m_enableOnlyDetectBorder;
                    bool m_enableOnlyDetectBorderHasBeenSet;

                    /**
                     * <p>模型选择，默认true<br>true:  使用hunyuan多模态推理模型，推理效果更强（题目框选、手写答案坐标定位能力更优，但不返回题目选项和题目类型信息）<br>false: 使用youtu模型(结构化信息更全面，但手写答案坐标精度一般)</p>
                     */
                    bool m_useNewModel;
                    bool m_useNewModelHasBeenSet;

                    /**
                     * <p>是否开启单题跨栏检测，默认false</p><p>true:开启，跨栏检测耗时更长（+10s）<br>false:关闭</p>
                     */
                    bool m_allowCrossColumn;
                    bool m_allowCrossColumnHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONSPLITOCRREQUEST_H_

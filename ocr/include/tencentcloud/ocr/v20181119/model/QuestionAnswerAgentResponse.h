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

#ifndef TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONANSWERAGENTRESPONSE_H_
#define TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONANSWERAGENTRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/ocr/v20181119/model/QuestionInfo.h>


namespace TencentCloud
{
    namespace Ocr
    {
        namespace V20181119
        {
            namespace Model
            {
                /**
                * QuestionAnswerAgent返回参数结构体
                */
                class QuestionAnswerAgentResponse : public AbstractModel
                {
                public:
                    QuestionAnswerAgentResponse();
                    ~QuestionAnswerAgentResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>事件类型</p><p>枚举值：</p><ul><li>Progress： 处理</li><li>ImagePreprocess： 图像切边增强</li><li>QuestionMarking： 试题批改</li></ul>
                     * @return EventType <p>事件类型</p><p>枚举值：</p><ul><li>Progress： 处理</li><li>ImagePreprocess： 图像切边增强</li><li>QuestionMarking： 试题批改</li></ul>
                     * 
                     */
                    std::string GetEventType() const;

                    /**
                     * 判断参数 EventType 是否已赋值
                     * @return EventType 是否已赋值
                     * 
                     */
                    bool EventTypeHasBeenSet() const;

                    /**
                     * 获取<p>从 0 递增，用于判断丢帧 / 乱序</p><p>枚举值：</p><ul><li>1： 事件处理顺序1</li><li>2： 事件处理顺序2</li></ul>
                     * @return EventIndex <p>从 0 递增，用于判断丢帧 / 乱序</p><p>枚举值：</p><ul><li>1： 事件处理顺序1</li><li>2： 事件处理顺序2</li></ul>
                     * 
                     */
                    std::string GetEventIndex() const;

                    /**
                     * 判断参数 EventIndex 是否已赋值
                     * @return EventIndex 是否已赋值
                     * 
                     */
                    bool EventIndexHasBeenSet() const;

                    /**
                     * 获取<p>标记当前处理的子阶段</p><p>枚举值：</p><ul><li>ImagePreprocess： 图像切题增强</li><li>Grading： 试题批改</li></ul>
                     * @return Stage <p>标记当前处理的子阶段</p><p>枚举值：</p><ul><li>ImagePreprocess： 图像切题增强</li><li>Grading： 试题批改</li></ul>
                     * 
                     */
                    std::string GetStage() const;

                    /**
                     * 判断参数 Stage 是否已赋值
                     * @return Stage 是否已赋值
                     * 
                     */
                    bool StageHasBeenSet() const;

                    /**
                     * 获取<p>任务状态</p><p>枚举值：</p><ul><li>Start： 开始</li><li>Complete： 完成</li><li>End： 结束</li></ul>
                     * @return Status <p>任务状态</p><p>枚举值：</p><ul><li>Start： 开始</li><li>Complete： 完成</li><li>End： 结束</li></ul>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>耗时(ms)</p><p>枚举值：</p><ul><li>852： 耗时852ms</li></ul>
                     * @return DurationMs <p>耗时(ms)</p><p>枚举值：</p><ul><li>852： 耗时852ms</li></ul>
                     * 
                     */
                    std::string GetDurationMs() const;

                    /**
                     * 判断参数 DurationMs 是否已赋值
                     * @return DurationMs 是否已赋值
                     * 
                     */
                    bool DurationMsHasBeenSet() const;

                    /**
                     * 获取<p>图片/PDF的 Url 地址。</p><p>枚举值：</p><ul><li>https://ocr-demo-1254418846.cos.ap-guangzhou.myqcloud.com/general/GeneralAccurateOCR/GeneralAccurateOCR1.jpg： 图片/PDF的 Url 地址</li></ul>
                     * @return ImageUrl <p>图片/PDF的 Url 地址。</p><p>枚举值：</p><ul><li>https://ocr-demo-1254418846.cos.ap-guangzhou.myqcloud.com/general/GeneralAccurateOCR/GeneralAccurateOCR1.jpg： 图片/PDF的 Url 地址</li></ul>
                     * 
                     */
                    std::string GetImageUrl() const;

                    /**
                     * 判断参数 ImageUrl 是否已赋值
                     * @return ImageUrl 是否已赋值
                     * 
                     */
                    bool ImageUrlHasBeenSet() const;

                    /**
                     * 获取<p>方法名称</p><p>枚举值：</p><ul><li>CropEnhance： 图像切边增强</li></ul>
                     * @return Method <p>方法名称</p><p>枚举值：</p><ul><li>CropEnhance： 图像切边增强</li></ul>
                     * 
                     */
                    std::string GetMethod() const;

                    /**
                     * 判断参数 Method 是否已赋值
                     * @return Method 是否已赋值
                     * 
                     */
                    bool MethodHasBeenSet() const;

                    /**
                     * 获取<p>预处理后图片宽度</p>
                     * @return Width <p>预处理后图片宽度</p>
                     * 
                     */
                    std::string GetWidth() const;

                    /**
                     * 判断参数 Width 是否已赋值
                     * @return Width 是否已赋值
                     * 
                     */
                    bool WidthHasBeenSet() const;

                    /**
                     * 获取<p>预处理后图片高度</p>
                     * @return Height <p>预处理后图片高度</p>
                     * 
                     */
                    std::string GetHeight() const;

                    /**
                     * 判断参数 Height 是否已赋值
                     * @return Height 是否已赋值
                     * 
                     */
                    bool HeightHasBeenSet() const;

                    /**
                     * 获取<p>输入图片宽度</p>
                     * @return OrgWidth <p>输入图片宽度</p>
                     * 
                     */
                    std::string GetOrgWidth() const;

                    /**
                     * 判断参数 OrgWidth 是否已赋值
                     * @return OrgWidth 是否已赋值
                     * 
                     */
                    bool OrgWidthHasBeenSet() const;

                    /**
                     * 获取<p>输入图片高度</p>
                     * @return OrgHeight <p>输入图片高度</p>
                     * 
                     */
                    std::string GetOrgHeight() const;

                    /**
                     * 判断参数 OrgHeight 是否已赋值
                     * @return OrgHeight 是否已赋值
                     * 
                     */
                    bool OrgHeightHasBeenSet() const;

                    /**
                     * 获取<p>旋转角度</p>
                     * @return Angle <p>旋转角度</p>
                     * 
                     */
                    std::string GetAngle() const;

                    /**
                     * 判断参数 Angle 是否已赋值
                     * @return Angle 是否已赋值
                     * 
                     */
                    bool AngleHasBeenSet() const;

                    /**
                     * 获取<p>是否成功执行</p><p>枚举值：</p><ul><li>true： 成功</li></ul>
                     * @return Succeeded <p>是否成功执行</p><p>枚举值：</p><ul><li>true： 成功</li></ul>
                     * 
                     */
                    std::string GetSucceeded() const;

                    /**
                     * 判断参数 Succeeded 是否已赋值
                     * @return Succeeded 是否已赋值
                     * 
                     */
                    bool SucceededHasBeenSet() const;

                    /**
                     * 获取<p>切题详情</p>
                     * @return QuestionInfo <p>切题详情</p>
                     * 
                     */
                    QuestionInfo GetQuestionInfo() const;

                    /**
                     * 判断参数 QuestionInfo 是否已赋值
                     * @return QuestionInfo 是否已赋值
                     * 
                     */
                    bool QuestionInfoHasBeenSet() const;

                    /**
                     * 获取<p>时间戳（毫秒，UTC）</p><p>枚举值：</p><ul><li>1796283137005： 北京时间（UTC+8）：<strong>2026‑11‑02 11:32:17</strong></li></ul>
                     * @return Timestamp <p>时间戳（毫秒，UTC）</p><p>枚举值：</p><ul><li>1796283137005： 北京时间（UTC+8）：<strong>2026‑11‑02 11:32:17</strong></li></ul>
                     * 
                     */
                    std::string GetTimestamp() const;

                    /**
                     * 判断参数 Timestamp 是否已赋值
                     * @return Timestamp 是否已赋值
                     * 
                     */
                    bool TimestampHasBeenSet() const;

                private:

                    /**
                     * <p>事件类型</p><p>枚举值：</p><ul><li>Progress： 处理</li><li>ImagePreprocess： 图像切边增强</li><li>QuestionMarking： 试题批改</li></ul>
                     */
                    std::string m_eventType;
                    bool m_eventTypeHasBeenSet;

                    /**
                     * <p>从 0 递增，用于判断丢帧 / 乱序</p><p>枚举值：</p><ul><li>1： 事件处理顺序1</li><li>2： 事件处理顺序2</li></ul>
                     */
                    std::string m_eventIndex;
                    bool m_eventIndexHasBeenSet;

                    /**
                     * <p>标记当前处理的子阶段</p><p>枚举值：</p><ul><li>ImagePreprocess： 图像切题增强</li><li>Grading： 试题批改</li></ul>
                     */
                    std::string m_stage;
                    bool m_stageHasBeenSet;

                    /**
                     * <p>任务状态</p><p>枚举值：</p><ul><li>Start： 开始</li><li>Complete： 完成</li><li>End： 结束</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>耗时(ms)</p><p>枚举值：</p><ul><li>852： 耗时852ms</li></ul>
                     */
                    std::string m_durationMs;
                    bool m_durationMsHasBeenSet;

                    /**
                     * <p>图片/PDF的 Url 地址。</p><p>枚举值：</p><ul><li>https://ocr-demo-1254418846.cos.ap-guangzhou.myqcloud.com/general/GeneralAccurateOCR/GeneralAccurateOCR1.jpg： 图片/PDF的 Url 地址</li></ul>
                     */
                    std::string m_imageUrl;
                    bool m_imageUrlHasBeenSet;

                    /**
                     * <p>方法名称</p><p>枚举值：</p><ul><li>CropEnhance： 图像切边增强</li></ul>
                     */
                    std::string m_method;
                    bool m_methodHasBeenSet;

                    /**
                     * <p>预处理后图片宽度</p>
                     */
                    std::string m_width;
                    bool m_widthHasBeenSet;

                    /**
                     * <p>预处理后图片高度</p>
                     */
                    std::string m_height;
                    bool m_heightHasBeenSet;

                    /**
                     * <p>输入图片宽度</p>
                     */
                    std::string m_orgWidth;
                    bool m_orgWidthHasBeenSet;

                    /**
                     * <p>输入图片高度</p>
                     */
                    std::string m_orgHeight;
                    bool m_orgHeightHasBeenSet;

                    /**
                     * <p>旋转角度</p>
                     */
                    std::string m_angle;
                    bool m_angleHasBeenSet;

                    /**
                     * <p>是否成功执行</p><p>枚举值：</p><ul><li>true： 成功</li></ul>
                     */
                    std::string m_succeeded;
                    bool m_succeededHasBeenSet;

                    /**
                     * <p>切题详情</p>
                     */
                    QuestionInfo m_questionInfo;
                    bool m_questionInfoHasBeenSet;

                    /**
                     * <p>时间戳（毫秒，UTC）</p><p>枚举值：</p><ul><li>1796283137005： 北京时间（UTC+8）：<strong>2026‑11‑02 11:32:17</strong></li></ul>
                     */
                    std::string m_timestamp;
                    bool m_timestampHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCR_V20181119_MODEL_QUESTIONANSWERAGENTRESPONSE_H_

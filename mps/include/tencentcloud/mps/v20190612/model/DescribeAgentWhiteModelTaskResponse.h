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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_DESCRIBEAGENTWHITEMODELTASKRESPONSE_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_DESCRIBEAGENTWHITEMODELTASKRESPONSE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/WhiteModelUsage.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * DescribeAgentWhiteModelTask返回参数结构体
                */
                class DescribeAgentWhiteModelTaskResponse : public AbstractModel
                {
                public:
                    DescribeAgentWhiteModelTaskResponse();
                    ~DescribeAgentWhiteModelTaskResponse() = default;
                    CoreInternalOutcome Deserialize(const std::string &payload);
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>任务当前状态。 </p><p>枚举值：</p><ul><li>processing： 执行中</li><li>success： 成功</li><li>failed： 失败</li></ul>
                     * @return Status <p>任务当前状态。 </p><p>枚举值：</p><ul><li>processing： 执行中</li><li>success： 成功</li><li>failed： 失败</li></ul>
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
                     * 获取<p>当任务状态为 FAILED 时，返回失败信息。</p>
                     * @return ErrorMessage <p>当任务状态为 FAILED 时，返回失败信息。</p>
                     * 
                     */
                    std::string GetErrorMessage() const;

                    /**
                     * 判断参数 ErrorMessage 是否已赋值
                     * @return ErrorMessage 是否已赋值
                     * 
                     */
                    bool ErrorMessageHasBeenSet() const;

                    /**
                     * 获取<p>视频产物的 URL 地址</p>
                     * @return VideoUrl <p>视频产物的 URL 地址</p>
                     * 
                     */
                    std::string GetVideoUrl() const;

                    /**
                     * 判断参数 VideoUrl 是否已赋值
                     * @return VideoUrl 是否已赋值
                     * 
                     */
                    bool VideoUrlHasBeenSet() const;

                    /**
                     * 获取<p>Blender 工程产物的 URL 地址。</p>
                     * @return BlenderUrl <p>Blender 工程产物的 URL 地址。</p>
                     * 
                     */
                    std::string GetBlenderUrl() const;

                    /**
                     * 判断参数 BlenderUrl 是否已赋值
                     * @return BlenderUrl 是否已赋值
                     * 
                     */
                    bool BlenderUrlHasBeenSet() const;

                    /**
                     * 获取<p>简报产物的 URL 地址。</p>
                     * @return BriefUrl <p>简报产物的 URL 地址。</p>
                     * 
                     */
                    std::string GetBriefUrl() const;

                    /**
                     * 判断参数 BriefUrl 是否已赋值
                     * @return BriefUrl 是否已赋值
                     * 
                     */
                    bool BriefUrlHasBeenSet() const;

                    /**
                     * 获取<p>用量汇总；未记账时为空。</p>
                     * @return Usage <p>用量汇总；未记账时为空。</p>
                     * 
                     */
                    WhiteModelUsage GetUsage() const;

                    /**
                     * 判断参数 Usage 是否已赋值
                     * @return Usage 是否已赋值
                     * 
                     */
                    bool UsageHasBeenSet() const;

                    /**
                     * 获取<p>渲染时长。</p><p>单位：秒</p>
                     * @return RenderDuration <p>渲染时长。</p><p>单位：秒</p>
                     * 
                     */
                    int64_t GetRenderDuration() const;

                    /**
                     * 判断参数 RenderDuration 是否已赋值
                     * @return RenderDuration 是否已赋值
                     * 
                     */
                    bool RenderDurationHasBeenSet() const;

                private:

                    /**
                     * <p>任务当前状态。 </p><p>枚举值：</p><ul><li>processing： 执行中</li><li>success： 成功</li><li>failed： 失败</li></ul>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>当任务状态为 FAILED 时，返回失败信息。</p>
                     */
                    std::string m_errorMessage;
                    bool m_errorMessageHasBeenSet;

                    /**
                     * <p>视频产物的 URL 地址</p>
                     */
                    std::string m_videoUrl;
                    bool m_videoUrlHasBeenSet;

                    /**
                     * <p>Blender 工程产物的 URL 地址。</p>
                     */
                    std::string m_blenderUrl;
                    bool m_blenderUrlHasBeenSet;

                    /**
                     * <p>简报产物的 URL 地址。</p>
                     */
                    std::string m_briefUrl;
                    bool m_briefUrlHasBeenSet;

                    /**
                     * <p>用量汇总；未记账时为空。</p>
                     */
                    WhiteModelUsage m_usage;
                    bool m_usageHasBeenSet;

                    /**
                     * <p>渲染时长。</p><p>单位：秒</p>
                     */
                    int64_t m_renderDuration;
                    bool m_renderDurationHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_DESCRIBEAGENTWHITEMODELTASKRESPONSE_H_

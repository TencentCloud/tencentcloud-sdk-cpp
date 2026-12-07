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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_CREATEAGENTWHITEMODELTASKREQUEST_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_CREATEAGENTWHITEMODELTASKREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/WhiteModelContent.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * CreateAgentWhiteModelTask请求参数结构体
                */
                class CreateAgentWhiteModelTaskRequest : public AbstractModel
                {
                public:
                    CreateAgentWhiteModelTaskRequest();
                    ~CreateAgentWhiteModelTaskRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>模型档位</p><p>枚举值：</p><ul><li>PRO： 极致质量</li><li>FLASH： 均衡主力</li><li>LITE： 快速草稿</li></ul>
                     * @return Model <p>模型档位</p><p>枚举值：</p><ul><li>PRO： 极致质量</li><li>FLASH： 均衡主力</li><li>LITE： 快速草稿</li></ul>
                     * 
                     */
                    std::string GetModel() const;

                    /**
                     * 设置<p>模型档位</p><p>枚举值：</p><ul><li>PRO： 极致质量</li><li>FLASH： 均衡主力</li><li>LITE： 快速草稿</li></ul>
                     * @param _model <p>模型档位</p><p>枚举值：</p><ul><li>PRO： 极致质量</li><li>FLASH： 均衡主力</li><li>LITE： 快速草稿</li></ul>
                     * 
                     */
                    void SetModel(const std::string& _model);

                    /**
                     * 判断参数 Model 是否已赋值
                     * @return Model 是否已赋值
                     * 
                     */
                    bool ModelHasBeenSet() const;

                    /**
                     * 获取<p>输入内容片段（至少一项）</p>
                     * @return Content <p>输入内容片段（至少一项）</p>
                     * 
                     */
                    std::vector<WhiteModelContent> GetContent() const;

                    /**
                     * 设置<p>输入内容片段（至少一项）</p>
                     * @param _content <p>输入内容片段（至少一项）</p>
                     * 
                     */
                    void SetContent(const std::vector<WhiteModelContent>& _content);

                    /**
                     * 判断参数 Content 是否已赋值
                     * @return Content 是否已赋值
                     * 
                     */
                    bool ContentHasBeenSet() const;

                    /**
                     * 获取<p>续写所基于的前一个任务 ID；空表示新建。</p>
                     * @return PreviousTaskId <p>续写所基于的前一个任务 ID；空表示新建。</p>
                     * 
                     */
                    std::string GetPreviousTaskId() const;

                    /**
                     * 设置<p>续写所基于的前一个任务 ID；空表示新建。</p>
                     * @param _previousTaskId <p>续写所基于的前一个任务 ID；空表示新建。</p>
                     * 
                     */
                    void SetPreviousTaskId(const std::string& _previousTaskId);

                    /**
                     * 判断参数 PreviousTaskId 是否已赋值
                     * @return PreviousTaskId 是否已赋值
                     * 
                     */
                    bool PreviousTaskIdHasBeenSet() const;

                    /**
                     * 获取<p>画面宽高比，形如 &quot;16:9&quot;， “4:3”， “1:1”；可空。</p>
                     * @return AspectRatio <p>画面宽高比，形如 &quot;16:9&quot;， “4:3”， “1:1”；可空。</p>
                     * 
                     */
                    std::string GetAspectRatio() const;

                    /**
                     * 设置<p>画面宽高比，形如 &quot;16:9&quot;， “4:3”， “1:1”；可空。</p>
                     * @param _aspectRatio <p>画面宽高比，形如 &quot;16:9&quot;， “4:3”， “1:1”；可空。</p>
                     * 
                     */
                    void SetAspectRatio(const std::string& _aspectRatio);

                    /**
                     * 判断参数 AspectRatio 是否已赋值
                     * @return AspectRatio 是否已赋值
                     * 
                     */
                    bool AspectRatioHasBeenSet() const;

                private:

                    /**
                     * <p>模型档位</p><p>枚举值：</p><ul><li>PRO： 极致质量</li><li>FLASH： 均衡主力</li><li>LITE： 快速草稿</li></ul>
                     */
                    std::string m_model;
                    bool m_modelHasBeenSet;

                    /**
                     * <p>输入内容片段（至少一项）</p>
                     */
                    std::vector<WhiteModelContent> m_content;
                    bool m_contentHasBeenSet;

                    /**
                     * <p>续写所基于的前一个任务 ID；空表示新建。</p>
                     */
                    std::string m_previousTaskId;
                    bool m_previousTaskIdHasBeenSet;

                    /**
                     * <p>画面宽高比，形如 &quot;16:9&quot;， “4:3”， “1:1”；可空。</p>
                     */
                    std::string m_aspectRatio;
                    bool m_aspectRatioHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_CREATEAGENTWHITEMODELTASKREQUEST_H_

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

#ifndef TENCENTCLOUD_MPS_V20190612_MODEL_PROCESSIMAGEREQUEST_H_
#define TENCENTCLOUD_MPS_V20190612_MODEL_PROCESSIMAGEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/mps/v20190612/model/MediaInputInfo.h>
#include <tencentcloud/mps/v20190612/model/TaskOutputStorage.h>
#include <tencentcloud/mps/v20190612/model/ImageTaskInput.h>
#include <tencentcloud/mps/v20190612/model/AddOnParameter.h>
#include <tencentcloud/mps/v20190612/model/TaskNotifyConfig.h>


namespace TencentCloud
{
    namespace Mps
    {
        namespace V20190612
        {
            namespace Model
            {
                /**
                * ProcessImage请求参数结构体
                */
                class ProcessImageRequest : public AbstractModel
                {
                public:
                    ProcessImageRequest();
                    ~ProcessImageRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>图片处理的文件输入信息。</p>
                     * @return InputInfo <p>图片处理的文件输入信息。</p>
                     * 
                     */
                    MediaInputInfo GetInputInfo() const;

                    /**
                     * 设置<p>图片处理的文件输入信息。</p>
                     * @param _inputInfo <p>图片处理的文件输入信息。</p>
                     * 
                     */
                    void SetInputInfo(const MediaInputInfo& _inputInfo);

                    /**
                     * 判断参数 InputInfo 是否已赋值
                     * @return InputInfo 是否已赋值
                     * 
                     */
                    bool InputInfoHasBeenSet() const;

                    /**
                     * 获取<p>图片处理输出文件的目标存储。不填则继承 InputInfo 中的存储位置。</p>
                     * @return OutputStorage <p>图片处理输出文件的目标存储。不填则继承 InputInfo 中的存储位置。</p>
                     * 
                     */
                    TaskOutputStorage GetOutputStorage() const;

                    /**
                     * 设置<p>图片处理输出文件的目标存储。不填则继承 InputInfo 中的存储位置。</p>
                     * @param _outputStorage <p>图片处理输出文件的目标存储。不填则继承 InputInfo 中的存储位置。</p>
                     * 
                     */
                    void SetOutputStorage(const TaskOutputStorage& _outputStorage);

                    /**
                     * 判断参数 OutputStorage 是否已赋值
                     * @return OutputStorage 是否已赋值
                     * 
                     */
                    bool OutputStorageHasBeenSet() const;

                    /**
                     * 获取<p>图片处理生成的文件输出的路径。如果不填表示与 InputInfo 中文件所在的目录一致。如果是目录，如<code>/image/201907/</code>，表示继承原文件名输出到该目录。</p>
                     * @return OutputDir <p>图片处理生成的文件输出的路径。如果不填表示与 InputInfo 中文件所在的目录一致。如果是目录，如<code>/image/201907/</code>，表示继承原文件名输出到该目录。</p>
                     * 
                     */
                    std::string GetOutputDir() const;

                    /**
                     * 设置<p>图片处理生成的文件输出的路径。如果不填表示与 InputInfo 中文件所在的目录一致。如果是目录，如<code>/image/201907/</code>，表示继承原文件名输出到该目录。</p>
                     * @param _outputDir <p>图片处理生成的文件输出的路径。如果不填表示与 InputInfo 中文件所在的目录一致。如果是目录，如<code>/image/201907/</code>，表示继承原文件名输出到该目录。</p>
                     * 
                     */
                    void SetOutputDir(const std::string& _outputDir);

                    /**
                     * 判断参数 OutputDir 是否已赋值
                     * @return OutputDir 是否已赋值
                     * 
                     */
                    bool OutputDirHasBeenSet() const;

                    /**
                     * 获取<p>输出路径，可以为相对路径或者绝对路径。<br>若需定义输出路径，路径需以<code>.{format}</code>结尾。变量名请参考 <a href="https://cloud.tencent.com/document/product/862/37039">文件名变量说明</a>。<br>相对路径示例：</p><li>文件名_{变量名}.{format}</li><li>文件名.{format}</li>绝对路径示例：<li>/自定义路径/文件名_{变量名}.{format}</li>如果不填，则默认为相对路径：{inputName}.{format}。
                     * @return OutputPath <p>输出路径，可以为相对路径或者绝对路径。<br>若需定义输出路径，路径需以<code>.{format}</code>结尾。变量名请参考 <a href="https://cloud.tencent.com/document/product/862/37039">文件名变量说明</a>。<br>相对路径示例：</p><li>文件名_{变量名}.{format}</li><li>文件名.{format}</li>绝对路径示例：<li>/自定义路径/文件名_{变量名}.{format}</li>如果不填，则默认为相对路径：{inputName}.{format}。
                     * 
                     */
                    std::string GetOutputPath() const;

                    /**
                     * 设置<p>输出路径，可以为相对路径或者绝对路径。<br>若需定义输出路径，路径需以<code>.{format}</code>结尾。变量名请参考 <a href="https://cloud.tencent.com/document/product/862/37039">文件名变量说明</a>。<br>相对路径示例：</p><li>文件名_{变量名}.{format}</li><li>文件名.{format}</li>绝对路径示例：<li>/自定义路径/文件名_{变量名}.{format}</li>如果不填，则默认为相对路径：{inputName}.{format}。
                     * @param _outputPath <p>输出路径，可以为相对路径或者绝对路径。<br>若需定义输出路径，路径需以<code>.{format}</code>结尾。变量名请参考 <a href="https://cloud.tencent.com/document/product/862/37039">文件名变量说明</a>。<br>相对路径示例：</p><li>文件名_{变量名}.{format}</li><li>文件名.{format}</li>绝对路径示例：<li>/自定义路径/文件名_{变量名}.{format}</li>如果不填，则默认为相对路径：{inputName}.{format}。
                     * 
                     */
                    void SetOutputPath(const std::string& _outputPath);

                    /**
                     * 判断参数 OutputPath 是否已赋值
                     * @return OutputPath 是否已赋值
                     * 
                     */
                    bool OutputPathHasBeenSet() const;

                    /**
                     * 获取<p>图片处理模板唯一标识。<br>图片模板功能内测中，如需使用请提交工单申请。</p>
                     * @return Definition <p>图片处理模板唯一标识。<br>图片模板功能内测中，如需使用请提交工单申请。</p>
                     * 
                     */
                    uint64_t GetDefinition() const;

                    /**
                     * 设置<p>图片处理模板唯一标识。<br>图片模板功能内测中，如需使用请提交工单申请。</p>
                     * @param _definition <p>图片处理模板唯一标识。<br>图片模板功能内测中，如需使用请提交工单申请。</p>
                     * 
                     */
                    void SetDefinition(const uint64_t& _definition);

                    /**
                     * 判断参数 Definition 是否已赋值
                     * @return Definition 是否已赋值
                     * 
                     */
                    bool DefinitionHasBeenSet() const;

                    /**
                     * 获取<p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     * @return ResourceId <p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     * 
                     */
                    std::string GetResourceId() const;

                    /**
                     * 设置<p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     * @param _resourceId <p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     * 
                     */
                    void SetResourceId(const std::string& _resourceId);

                    /**
                     * 判断参数 ResourceId 是否已赋值
                     * @return ResourceId 是否已赋值
                     * 
                     */
                    bool ResourceIdHasBeenSet() const;

                    /**
                     * 获取<p>图片处理参数。</p>
                     * @return ImageTask <p>图片处理参数。</p>
                     * 
                     */
                    ImageTaskInput GetImageTask() const;

                    /**
                     * 设置<p>图片处理参数。</p>
                     * @param _imageTask <p>图片处理参数。</p>
                     * 
                     */
                    void SetImageTask(const ImageTaskInput& _imageTask);

                    /**
                     * 判断参数 ImageTask 是否已赋值
                     * @return ImageTask 是否已赋值
                     * 
                     */
                    bool ImageTaskHasBeenSet() const;

                    /**
                     * 获取<p>图片处理编排场景 ID。</p><ul><li>30000：文字水印擦除</li><li>30010：图片扩展</li><li>30100：换装场景</li><li>30030：印花提取</li><li>30040：图片修复</li></ul>
                     * @return ScheduleId <p>图片处理编排场景 ID。</p><ul><li>30000：文字水印擦除</li><li>30010：图片扩展</li><li>30100：换装场景</li><li>30030：印花提取</li><li>30040：图片修复</li></ul>
                     * 
                     */
                    uint64_t GetScheduleId() const;

                    /**
                     * 设置<p>图片处理编排场景 ID。</p><ul><li>30000：文字水印擦除</li><li>30010：图片扩展</li><li>30100：换装场景</li><li>30030：印花提取</li><li>30040：图片修复</li></ul>
                     * @param _scheduleId <p>图片处理编排场景 ID。</p><ul><li>30000：文字水印擦除</li><li>30010：图片扩展</li><li>30100：换装场景</li><li>30030：印花提取</li><li>30040：图片修复</li></ul>
                     * 
                     */
                    void SetScheduleId(const uint64_t& _scheduleId);

                    /**
                     * 判断参数 ScheduleId 是否已赋值
                     * @return ScheduleId 是否已赋值
                     * 
                     */
                    bool ScheduleIdHasBeenSet() const;

                    /**
                     * 获取<p>图片处理附加参数。</p>
                     * @return AddOnParameter <p>图片处理附加参数。</p>
                     * 
                     */
                    AddOnParameter GetAddOnParameter() const;

                    /**
                     * 设置<p>图片处理附加参数。</p>
                     * @param _addOnParameter <p>图片处理附加参数。</p>
                     * 
                     */
                    void SetAddOnParameter(const AddOnParameter& _addOnParameter);

                    /**
                     * 判断参数 AddOnParameter 是否已赋值
                     * @return AddOnParameter 是否已赋值
                     * 
                     */
                    bool AddOnParameterHasBeenSet() const;

                    /**
                     * 获取<p>任务的事件通知信息，不填代表不获取事件通知。</p><ul><li>当前仅支持 URL 形式回调。</li></ul>
                     * @return TaskNotifyConfig <p>任务的事件通知信息，不填代表不获取事件通知。</p><ul><li>当前仅支持 URL 形式回调。</li></ul>
                     * 
                     */
                    TaskNotifyConfig GetTaskNotifyConfig() const;

                    /**
                     * 设置<p>任务的事件通知信息，不填代表不获取事件通知。</p><ul><li>当前仅支持 URL 形式回调。</li></ul>
                     * @param _taskNotifyConfig <p>任务的事件通知信息，不填代表不获取事件通知。</p><ul><li>当前仅支持 URL 形式回调。</li></ul>
                     * 
                     */
                    void SetTaskNotifyConfig(const TaskNotifyConfig& _taskNotifyConfig);

                    /**
                     * 判断参数 TaskNotifyConfig 是否已赋值
                     * @return TaskNotifyConfig 是否已赋值
                     * 
                     */
                    bool TaskNotifyConfigHasBeenSet() const;

                    /**
                     * 获取<p>图片处理拓展参数。</p>
                     * @return StdExtInfo <p>图片处理拓展参数。</p>
                     * 
                     */
                    std::string GetStdExtInfo() const;

                    /**
                     * 设置<p>图片处理拓展参数。</p>
                     * @param _stdExtInfo <p>图片处理拓展参数。</p>
                     * 
                     */
                    void SetStdExtInfo(const std::string& _stdExtInfo);

                    /**
                     * 判断参数 StdExtInfo 是否已赋值
                     * @return StdExtInfo 是否已赋值
                     * 
                     */
                    bool StdExtInfoHasBeenSet() const;

                private:

                    /**
                     * <p>图片处理的文件输入信息。</p>
                     */
                    MediaInputInfo m_inputInfo;
                    bool m_inputInfoHasBeenSet;

                    /**
                     * <p>图片处理输出文件的目标存储。不填则继承 InputInfo 中的存储位置。</p>
                     */
                    TaskOutputStorage m_outputStorage;
                    bool m_outputStorageHasBeenSet;

                    /**
                     * <p>图片处理生成的文件输出的路径。如果不填表示与 InputInfo 中文件所在的目录一致。如果是目录，如<code>/image/201907/</code>，表示继承原文件名输出到该目录。</p>
                     */
                    std::string m_outputDir;
                    bool m_outputDirHasBeenSet;

                    /**
                     * <p>输出路径，可以为相对路径或者绝对路径。<br>若需定义输出路径，路径需以<code>.{format}</code>结尾。变量名请参考 <a href="https://cloud.tencent.com/document/product/862/37039">文件名变量说明</a>。<br>相对路径示例：</p><li>文件名_{变量名}.{format}</li><li>文件名.{format}</li>绝对路径示例：<li>/自定义路径/文件名_{变量名}.{format}</li>如果不填，则默认为相对路径：{inputName}.{format}。
                     */
                    std::string m_outputPath;
                    bool m_outputPathHasBeenSet;

                    /**
                     * <p>图片处理模板唯一标识。<br>图片模板功能内测中，如需使用请提交工单申请。</p>
                     */
                    uint64_t m_definition;
                    bool m_definitionHasBeenSet;

                    /**
                     * <p>资源ID，需要保证对应资源是开启状态。默认为账号主资源ID。</p>
                     */
                    std::string m_resourceId;
                    bool m_resourceIdHasBeenSet;

                    /**
                     * <p>图片处理参数。</p>
                     */
                    ImageTaskInput m_imageTask;
                    bool m_imageTaskHasBeenSet;

                    /**
                     * <p>图片处理编排场景 ID。</p><ul><li>30000：文字水印擦除</li><li>30010：图片扩展</li><li>30100：换装场景</li><li>30030：印花提取</li><li>30040：图片修复</li></ul>
                     */
                    uint64_t m_scheduleId;
                    bool m_scheduleIdHasBeenSet;

                    /**
                     * <p>图片处理附加参数。</p>
                     */
                    AddOnParameter m_addOnParameter;
                    bool m_addOnParameterHasBeenSet;

                    /**
                     * <p>任务的事件通知信息，不填代表不获取事件通知。</p><ul><li>当前仅支持 URL 形式回调。</li></ul>
                     */
                    TaskNotifyConfig m_taskNotifyConfig;
                    bool m_taskNotifyConfigHasBeenSet;

                    /**
                     * <p>图片处理拓展参数。</p>
                     */
                    std::string m_stdExtInfo;
                    bool m_stdExtInfoHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_MPS_V20190612_MODEL_PROCESSIMAGEREQUEST_H_

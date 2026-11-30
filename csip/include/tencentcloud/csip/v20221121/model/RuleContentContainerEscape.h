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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTCONTAINERESCAPE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTCONTAINERESCAPE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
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
                * 容器逃逸白名单规则（ContentType=container_escape）：进程路径 + 进程命令行，命令行必填，仅支持放行
                */
                class RuleContentContainerEscape : public AbstractModel
                {
                public:
                    RuleContentContainerEscape();
                    ~RuleContentContainerEscape() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>进程路径（正则，可选）</p>
                     * @return ProcessPath <p>进程路径（正则，可选）</p>
                     * 
                     */
                    std::string GetProcessPath() const;

                    /**
                     * 设置<p>进程路径（正则，可选）</p>
                     * @param _processPath <p>进程路径（正则，可选）</p>
                     * 
                     */
                    void SetProcessPath(const std::string& _processPath);

                    /**
                     * 判断参数 ProcessPath 是否已赋值
                     * @return ProcessPath 是否已赋值
                     * 
                     */
                    bool ProcessPathHasBeenSet() const;

                    /**
                     * 获取<p>进程命令行（正则，必填）</p>
                     * @return CmdLine <p>进程命令行（正则，必填）</p>
                     * 
                     */
                    std::string GetCmdLine() const;

                    /**
                     * 设置<p>进程命令行（正则，必填）</p>
                     * @param _cmdLine <p>进程命令行（正则，必填）</p>
                     * 
                     */
                    void SetCmdLine(const std::string& _cmdLine);

                    /**
                     * 判断参数 CmdLine 是否已赋值
                     * @return CmdLine 是否已赋值
                     * 
                     */
                    bool CmdLineHasBeenSet() const;

                private:

                    /**
                     * <p>进程路径（正则，可选）</p>
                     */
                    std::string m_processPath;
                    bool m_processPathHasBeenSet;

                    /**
                     * <p>进程命令行（正则，必填）</p>
                     */
                    std::string m_cmdLine;
                    bool m_cmdLineHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTCONTAINERESCAPE_H_

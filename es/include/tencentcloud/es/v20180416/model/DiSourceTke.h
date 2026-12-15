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

#ifndef TENCENTCLOUD_ES_V20180416_MODEL_DISOURCETKE_H_
#define TENCENTCLOUD_ES_V20180416_MODEL_DISOURCETKE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/es/v20180416/model/DiSourceTkePodLabel.h>


namespace TencentCloud
{
    namespace Es
    {
        namespace V20180416
        {
            namespace Model
            {
                /**
                * 数据接入tke数据源
                */
                class DiSourceTke : public AbstractModel
                {
                public:
                    DiSourceTke();
                    ~DiSourceTke() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>数据源所属vpc id，创建后不允许修改</p>
                     * @return VpcId <p>数据源所属vpc id，创建后不允许修改</p>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>数据源所属vpc id，创建后不允许修改</p>
                     * @param _vpcId <p>数据源所属vpc id，创建后不允许修改</p>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>tke实例id，创建后不允许修改</p>
                     * @return TkeId <p>tke实例id，创建后不允许修改</p>
                     * 
                     */
                    std::string GetTkeId() const;

                    /**
                     * 设置<p>tke实例id，创建后不允许修改</p>
                     * @param _tkeId <p>tke实例id，创建后不允许修改</p>
                     * 
                     */
                    void SetTkeId(const std::string& _tkeId);

                    /**
                     * 判断参数 TkeId 是否已赋值
                     * @return TkeId 是否已赋值
                     * 
                     */
                    bool TkeIdHasBeenSet() const;

                    /**
                     * 获取<p>tke包含的命名空间</p>
                     * @return IncludeNamespaces <p>tke包含的命名空间</p>
                     * 
                     */
                    std::vector<std::string> GetIncludeNamespaces() const;

                    /**
                     * 设置<p>tke包含的命名空间</p>
                     * @param _includeNamespaces <p>tke包含的命名空间</p>
                     * 
                     */
                    void SetIncludeNamespaces(const std::vector<std::string>& _includeNamespaces);

                    /**
                     * 判断参数 IncludeNamespaces 是否已赋值
                     * @return IncludeNamespaces 是否已赋值
                     * 
                     */
                    bool IncludeNamespacesHasBeenSet() const;

                    /**
                     * 获取<p>tke不包含的命名空间</p>
                     * @return ExcludeNamespaces <p>tke不包含的命名空间</p>
                     * 
                     */
                    std::vector<std::string> GetExcludeNamespaces() const;

                    /**
                     * 设置<p>tke不包含的命名空间</p>
                     * @param _excludeNamespaces <p>tke不包含的命名空间</p>
                     * 
                     */
                    void SetExcludeNamespaces(const std::vector<std::string>& _excludeNamespaces);

                    /**
                     * 判断参数 ExcludeNamespaces 是否已赋值
                     * @return ExcludeNamespaces 是否已赋值
                     * 
                     */
                    bool ExcludeNamespacesHasBeenSet() const;

                    /**
                     * 获取<p>tke容器名称</p>
                     * @return ContainerName <p>tke容器名称</p>
                     * 
                     */
                    std::string GetContainerName() const;

                    /**
                     * 设置<p>tke容器名称</p>
                     * @param _containerName <p>tke容器名称</p>
                     * 
                     */
                    void SetContainerName(const std::string& _containerName);

                    /**
                     * 判断参数 ContainerName 是否已赋值
                     * @return ContainerName 是否已赋值
                     * 
                     */
                    bool ContainerNameHasBeenSet() const;

                    /**
                     * 获取<p>tke日志内容过滤</p>
                     * @return LogFilters <p>tke日志内容过滤</p>
                     * 
                     */
                    std::string GetLogFilters() const;

                    /**
                     * 设置<p>tke日志内容过滤</p>
                     * @param _logFilters <p>tke日志内容过滤</p>
                     * 
                     */
                    void SetLogFilters(const std::string& _logFilters);

                    /**
                     * 判断参数 LogFilters 是否已赋值
                     * @return LogFilters 是否已赋值
                     * 
                     */
                    bool LogFiltersHasBeenSet() const;

                    /**
                     * 获取<p>tke beats配置项</p>
                     * @return ConfigContent <p>tke beats配置项</p>
                     * 
                     */
                    std::string GetConfigContent() const;

                    /**
                     * 设置<p>tke beats配置项</p>
                     * @param _configContent <p>tke beats配置项</p>
                     * 
                     */
                    void SetConfigContent(const std::string& _configContent);

                    /**
                     * 判断参数 ConfigContent 是否已赋值
                     * @return ConfigContent 是否已赋值
                     * 
                     */
                    bool ConfigContentHasBeenSet() const;

                    /**
                     * 获取<p>tke pod标签</p>
                     * @return PodLabel <p>tke pod标签</p>
                     * 
                     */
                    std::vector<DiSourceTkePodLabel> GetPodLabel() const;

                    /**
                     * 设置<p>tke pod标签</p>
                     * @param _podLabel <p>tke pod标签</p>
                     * 
                     */
                    void SetPodLabel(const std::vector<DiSourceTkePodLabel>& _podLabel);

                    /**
                     * 判断参数 PodLabel 是否已赋值
                     * @return PodLabel 是否已赋值
                     * 
                     */
                    bool PodLabelHasBeenSet() const;

                    /**
                     * 获取<p>/</p>
                     * @return InputType <p>/</p>
                     * 
                     */
                    std::string GetInputType() const;

                    /**
                     * 设置<p>/</p>
                     * @param _inputType <p>/</p>
                     * 
                     */
                    void SetInputType(const std::string& _inputType);

                    /**
                     * 判断参数 InputType 是否已赋值
                     * @return InputType 是否已赋值
                     * 
                     */
                    bool InputTypeHasBeenSet() const;

                    /**
                     * 获取<p>tke 日志采集路径</p>
                     * @return InputPath <p>tke 日志采集路径</p>
                     * 
                     */
                    std::string GetInputPath() const;

                    /**
                     * 设置<p>tke 日志采集路径</p>
                     * @param _inputPath <p>tke 日志采集路径</p>
                     * 
                     */
                    void SetInputPath(const std::string& _inputPath);

                    /**
                     * 判断参数 InputPath 是否已赋值
                     * @return InputPath 是否已赋值
                     * 
                     */
                    bool InputPathHasBeenSet() const;

                private:

                    /**
                     * <p>数据源所属vpc id，创建后不允许修改</p>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>tke实例id，创建后不允许修改</p>
                     */
                    std::string m_tkeId;
                    bool m_tkeIdHasBeenSet;

                    /**
                     * <p>tke包含的命名空间</p>
                     */
                    std::vector<std::string> m_includeNamespaces;
                    bool m_includeNamespacesHasBeenSet;

                    /**
                     * <p>tke不包含的命名空间</p>
                     */
                    std::vector<std::string> m_excludeNamespaces;
                    bool m_excludeNamespacesHasBeenSet;

                    /**
                     * <p>tke容器名称</p>
                     */
                    std::string m_containerName;
                    bool m_containerNameHasBeenSet;

                    /**
                     * <p>tke日志内容过滤</p>
                     */
                    std::string m_logFilters;
                    bool m_logFiltersHasBeenSet;

                    /**
                     * <p>tke beats配置项</p>
                     */
                    std::string m_configContent;
                    bool m_configContentHasBeenSet;

                    /**
                     * <p>tke pod标签</p>
                     */
                    std::vector<DiSourceTkePodLabel> m_podLabel;
                    bool m_podLabelHasBeenSet;

                    /**
                     * <p>/</p>
                     */
                    std::string m_inputType;
                    bool m_inputTypeHasBeenSet;

                    /**
                     * <p>tke 日志采集路径</p>
                     */
                    std::string m_inputPath;
                    bool m_inputPathHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ES_V20180416_MODEL_DISOURCETKE_H_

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

#ifndef TENCENTCLOUD_EMR_V20190103_MODEL_TERMINATECLUSTERNODESREQUEST_H_
#define TENCENTCLOUD_EMR_V20190103_MODEL_TERMINATECLUSTERNODESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/emr/v20190103/model/PreScaleInScriptConfig.h>


namespace TencentCloud
{
    namespace Emr
    {
        namespace V20190103
        {
            namespace Model
            {
                /**
                * TerminateClusterNodes请求参数结构体
                */
                class TerminateClusterNodesRequest : public AbstractModel
                {
                public:
                    TerminateClusterNodesRequest();
                    ~TerminateClusterNodesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>实例ID</p>
                     * @return InstanceId <p>实例ID</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>实例ID</p>
                     * @param _instanceId <p>实例ID</p>
                     * 
                     */
                    void SetInstanceId(const std::string& _instanceId);

                    /**
                     * 判断参数 InstanceId 是否已赋值
                     * @return InstanceId 是否已赋值
                     * 
                     */
                    bool InstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>销毁资源列表</p>
                     * @return CvmInstanceIds <p>销毁资源列表</p>
                     * 
                     */
                    std::vector<std::string> GetCvmInstanceIds() const;

                    /**
                     * 设置<p>销毁资源列表</p>
                     * @param _cvmInstanceIds <p>销毁资源列表</p>
                     * 
                     */
                    void SetCvmInstanceIds(const std::vector<std::string>& _cvmInstanceIds);

                    /**
                     * 判断参数 CvmInstanceIds 是否已赋值
                     * @return CvmInstanceIds 是否已赋值
                     * 
                     */
                    bool CvmInstanceIdsHasBeenSet() const;

                    /**
                     * 获取<p>销毁节点类型取值范围：<br>  <li>MASTER</li><br>  <li>TASK</li><br>  <li>CORE</li><br>  <li>ROUTER</li></p>
                     * @return NodeFlag <p>销毁节点类型取值范围：<br>  <li>MASTER</li><br>  <li>TASK</li><br>  <li>CORE</li><br>  <li>ROUTER</li></p>
                     * 
                     */
                    std::string GetNodeFlag() const;

                    /**
                     * 设置<p>销毁节点类型取值范围：<br>  <li>MASTER</li><br>  <li>TASK</li><br>  <li>CORE</li><br>  <li>ROUTER</li></p>
                     * @param _nodeFlag <p>销毁节点类型取值范围：<br>  <li>MASTER</li><br>  <li>TASK</li><br>  <li>CORE</li><br>  <li>ROUTER</li></p>
                     * 
                     */
                    void SetNodeFlag(const std::string& _nodeFlag);

                    /**
                     * 判断参数 NodeFlag 是否已赋值
                     * @return NodeFlag 是否已赋值
                     * 
                     */
                    bool NodeFlagHasBeenSet() const;

                    /**
                     * 获取<p>优雅缩容开关<br>  <li>true:开启</li><br>  <li>false:不开启</li></p>
                     * @return GraceDownFlag <p>优雅缩容开关<br>  <li>true:开启</li><br>  <li>false:不开启</li></p>
                     * 
                     */
                    bool GetGraceDownFlag() const;

                    /**
                     * 设置<p>优雅缩容开关<br>  <li>true:开启</li><br>  <li>false:不开启</li></p>
                     * @param _graceDownFlag <p>优雅缩容开关<br>  <li>true:开启</li><br>  <li>false:不开启</li></p>
                     * 
                     */
                    void SetGraceDownFlag(const bool& _graceDownFlag);

                    /**
                     * 判断参数 GraceDownFlag 是否已赋值
                     * @return GraceDownFlag 是否已赋值
                     * 
                     */
                    bool GraceDownFlagHasBeenSet() const;

                    /**
                     * 获取<p>优雅缩容等待时间,时间范围60到1800  单位秒</p>
                     * @return GraceDownTime <p>优雅缩容等待时间,时间范围60到1800  单位秒</p>
                     * 
                     */
                    int64_t GetGraceDownTime() const;

                    /**
                     * 设置<p>优雅缩容等待时间,时间范围60到1800  单位秒</p>
                     * @param _graceDownTime <p>优雅缩容等待时间,时间范围60到1800  单位秒</p>
                     * 
                     */
                    void SetGraceDownTime(const int64_t& _graceDownTime);

                    /**
                     * 判断参数 GraceDownTime 是否已赋值
                     * @return GraceDownTime 是否已赋值
                     * 
                     */
                    bool GraceDownTimeHasBeenSet() const;

                    /**
                     * 获取<p>节点缩容前脚本</p>
                     * @return PreScaleInScriptConfig <p>节点缩容前脚本</p>
                     * 
                     */
                    PreScaleInScriptConfig GetPreScaleInScriptConfig() const;

                    /**
                     * 设置<p>节点缩容前脚本</p>
                     * @param _preScaleInScriptConfig <p>节点缩容前脚本</p>
                     * 
                     */
                    void SetPreScaleInScriptConfig(const PreScaleInScriptConfig& _preScaleInScriptConfig);

                    /**
                     * 判断参数 PreScaleInScriptConfig 是否已赋值
                     * @return PreScaleInScriptConfig 是否已赋值
                     * 
                     */
                    bool PreScaleInScriptConfigHasBeenSet() const;

                private:

                    /**
                     * <p>实例ID</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>销毁资源列表</p>
                     */
                    std::vector<std::string> m_cvmInstanceIds;
                    bool m_cvmInstanceIdsHasBeenSet;

                    /**
                     * <p>销毁节点类型取值范围：<br>  <li>MASTER</li><br>  <li>TASK</li><br>  <li>CORE</li><br>  <li>ROUTER</li></p>
                     */
                    std::string m_nodeFlag;
                    bool m_nodeFlagHasBeenSet;

                    /**
                     * <p>优雅缩容开关<br>  <li>true:开启</li><br>  <li>false:不开启</li></p>
                     */
                    bool m_graceDownFlag;
                    bool m_graceDownFlagHasBeenSet;

                    /**
                     * <p>优雅缩容等待时间,时间范围60到1800  单位秒</p>
                     */
                    int64_t m_graceDownTime;
                    bool m_graceDownTimeHasBeenSet;

                    /**
                     * <p>节点缩容前脚本</p>
                     */
                    PreScaleInScriptConfig m_preScaleInScriptConfig;
                    bool m_preScaleInScriptConfigHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_EMR_V20190103_MODEL_TERMINATECLUSTERNODESREQUEST_H_

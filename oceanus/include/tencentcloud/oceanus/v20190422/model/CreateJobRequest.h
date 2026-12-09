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

#ifndef TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATEJOBREQUEST_H_
#define TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATEJOBREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/oceanus/v20190422/model/Tag.h>


namespace TencentCloud
{
    namespace Oceanus
    {
        namespace V20190422
        {
            namespace Model
            {
                /**
                * CreateJob请求参数结构体
                */
                class CreateJobRequest : public AbstractModel
                {
                public:
                    CreateJobRequest();
                    ~CreateJobRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>作业名称，允许输入长度小于50个字符的中文、英文、数字、-（横线）、_（下划线）、.（点），且符号必须半角字符。注意作业名不能和现有作业同名</p>
                     * @return Name <p>作业名称，允许输入长度小于50个字符的中文、英文、数字、-（横线）、_（下划线）、.（点），且符号必须半角字符。注意作业名不能和现有作业同名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>作业名称，允许输入长度小于50个字符的中文、英文、数字、-（横线）、_（下划线）、.（点），且符号必须半角字符。注意作业名不能和现有作业同名</p>
                     * @param _name <p>作业名称，允许输入长度小于50个字符的中文、英文、数字、-（横线）、_（下划线）、.（点），且符号必须半角字符。注意作业名不能和现有作业同名</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>作业的类型，1 表示 SQL 作业，2 表示 JAR 作业</p>
                     * @return JobType <p>作业的类型，1 表示 SQL 作业，2 表示 JAR 作业</p>
                     * 
                     */
                    int64_t GetJobType() const;

                    /**
                     * 设置<p>作业的类型，1 表示 SQL 作业，2 表示 JAR 作业</p>
                     * @param _jobType <p>作业的类型，1 表示 SQL 作业，2 表示 JAR 作业</p>
                     * 
                     */
                    void SetJobType(const int64_t& _jobType);

                    /**
                     * 判断参数 JobType 是否已赋值
                     * @return JobType 是否已赋值
                     * 
                     */
                    bool JobTypeHasBeenSet() const;

                    /**
                     * 获取<p>集群的类型，1 表示共享集群，2 表示独享集群</p>
                     * @return ClusterType <p>集群的类型，1 表示共享集群，2 表示独享集群</p>
                     * 
                     */
                    int64_t GetClusterType() const;

                    /**
                     * 设置<p>集群的类型，1 表示共享集群，2 表示独享集群</p>
                     * @param _clusterType <p>集群的类型，1 表示共享集群，2 表示独享集群</p>
                     * 
                     */
                    void SetClusterType(const int64_t& _clusterType);

                    /**
                     * 判断参数 ClusterType 是否已赋值
                     * @return ClusterType 是否已赋值
                     * 
                     */
                    bool ClusterTypeHasBeenSet() const;

                    /**
                     * 获取<p>当 ClusterType=2 时，必选，用来指定该作业提交的独享集群 ID</p>
                     * @return ClusterId <p>当 ClusterType=2 时，必选，用来指定该作业提交的独享集群 ID</p>
                     * 
                     */
                    std::string GetClusterId() const;

                    /**
                     * 设置<p>当 ClusterType=2 时，必选，用来指定该作业提交的独享集群 ID</p>
                     * @param _clusterId <p>当 ClusterType=2 时，必选，用来指定该作业提交的独享集群 ID</p>
                     * 
                     */
                    void SetClusterId(const std::string& _clusterId);

                    /**
                     * 判断参数 ClusterId 是否已赋值
                     * @return ClusterId 是否已赋值
                     * 
                     */
                    bool ClusterIdHasBeenSet() const;

                    /**
                     * 获取<p>设置每 CU 的内存规格，单位为 GB，支持 2、4、8、16（需申请开通白名单后使用）。默认为 4，即 1 CU 对应 4 GB 的运行内存</p>
                     * @return CuMem <p>设置每 CU 的内存规格，单位为 GB，支持 2、4、8、16（需申请开通白名单后使用）。默认为 4，即 1 CU 对应 4 GB 的运行内存</p>
                     * 
                     */
                    uint64_t GetCuMem() const;

                    /**
                     * 设置<p>设置每 CU 的内存规格，单位为 GB，支持 2、4、8、16（需申请开通白名单后使用）。默认为 4，即 1 CU 对应 4 GB 的运行内存</p>
                     * @param _cuMem <p>设置每 CU 的内存规格，单位为 GB，支持 2、4、8、16（需申请开通白名单后使用）。默认为 4，即 1 CU 对应 4 GB 的运行内存</p>
                     * 
                     */
                    void SetCuMem(const uint64_t& _cuMem);

                    /**
                     * 判断参数 CuMem 是否已赋值
                     * @return CuMem 是否已赋值
                     * 
                     */
                    bool CuMemHasBeenSet() const;

                    /**
                     * 获取<p>作业的备注信息，可以随意设置</p>
                     * @return Remark <p>作业的备注信息，可以随意设置</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>作业的备注信息，可以随意设置</p>
                     * @param _remark <p>作业的备注信息，可以随意设置</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>作业名所属文件夹ID，根目录为&quot;root&quot;</p>
                     * @return FolderId <p>作业名所属文件夹ID，根目录为&quot;root&quot;</p>
                     * 
                     */
                    std::string GetFolderId() const;

                    /**
                     * 设置<p>作业名所属文件夹ID，根目录为&quot;root&quot;</p>
                     * @param _folderId <p>作业名所属文件夹ID，根目录为&quot;root&quot;</p>
                     * 
                     */
                    void SetFolderId(const std::string& _folderId);

                    /**
                     * 判断参数 FolderId 是否已赋值
                     * @return FolderId 是否已赋值
                     * 
                     */
                    bool FolderIdHasBeenSet() const;

                    /**
                     * 获取<p>作业运行的Flink版本</p>
                     * @return FlinkVersion <p>作业运行的Flink版本</p>
                     * 
                     */
                    std::string GetFlinkVersion() const;

                    /**
                     * 设置<p>作业运行的Flink版本</p>
                     * @param _flinkVersion <p>作业运行的Flink版本</p>
                     * 
                     */
                    void SetFlinkVersion(const std::string& _flinkVersion);

                    /**
                     * 判断参数 FlinkVersion 是否已赋值
                     * @return FlinkVersion 是否已赋值
                     * 
                     */
                    bool FlinkVersionHasBeenSet() const;

                    /**
                     * 获取<p>工作空间 SerialId</p>
                     * @return WorkSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    std::string GetWorkSpaceId() const;

                    /**
                     * 设置<p>工作空间 SerialId</p>
                     * @param _workSpaceId <p>工作空间 SerialId</p>
                     * 
                     */
                    void SetWorkSpaceId(const std::string& _workSpaceId);

                    /**
                     * 判断参数 WorkSpaceId 是否已赋值
                     * @return WorkSpaceId 是否已赋值
                     * 
                     */
                    bool WorkSpaceIdHasBeenSet() const;

                    /**
                     * 获取<p>作业标签</p>
                     * @return Tags <p>作业标签</p>
                     * 
                     */
                    std::vector<Tag> GetTags() const;

                    /**
                     * 设置<p>作业标签</p>
                     * @param _tags <p>作业标签</p>
                     * 
                     */
                    void SetTags(const std::vector<Tag>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                    /**
                     * 获取<p>作业描述</p>
                     * @return Description <p>作业描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>作业描述</p>
                     * @param _description <p>作业描述</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>开启默认告警</p>
                     * @return OpenJobDefaultAlarm <p>开启默认告警</p>
                     * 
                     */
                    int64_t GetOpenJobDefaultAlarm() const;

                    /**
                     * 设置<p>开启默认告警</p>
                     * @param _openJobDefaultAlarm <p>开启默认告警</p>
                     * 
                     */
                    void SetOpenJobDefaultAlarm(const int64_t& _openJobDefaultAlarm);

                    /**
                     * 判断参数 OpenJobDefaultAlarm 是否已赋值
                     * @return OpenJobDefaultAlarm 是否已赋值
                     * 
                     */
                    bool OpenJobDefaultAlarmHasBeenSet() const;

                    /**
                     * 获取<p>用户Uid</p>
                     * @return Uid <p>用户Uid</p>
                     * 
                     */
                    int64_t GetUid() const;

                    /**
                     * 设置<p>用户Uid</p>
                     * @param _uid <p>用户Uid</p>
                     * 
                     */
                    void SetUid(const int64_t& _uid);

                    /**
                     * 判断参数 Uid 是否已赋值
                     * @return Uid 是否已赋值
                     * 
                     */
                    bool UidHasBeenSet() const;

                    /**
                     * 获取<p>jdk版本</p>
                     * @return JdkVersion <p>jdk版本</p>
                     * 
                     */
                    std::string GetJdkVersion() const;

                    /**
                     * 设置<p>jdk版本</p>
                     * @param _jdkVersion <p>jdk版本</p>
                     * 
                     */
                    void SetJdkVersion(const std::string& _jdkVersion);

                    /**
                     * 判断参数 JdkVersion 是否已赋值
                     * @return JdkVersion 是否已赋值
                     * 
                     */
                    bool JdkVersionHasBeenSet() const;

                    /**
                     * 获取<p>运行模式</p><p>枚举值：</p><ul><li>0： 流</li><li>1： 批</li><li>2： 增量</li></ul>
                     * @return RunningMode <p>运行模式</p><p>枚举值：</p><ul><li>0： 流</li><li>1： 批</li><li>2： 增量</li></ul>
                     * 
                     */
                    int64_t GetRunningMode() const;

                    /**
                     * 设置<p>运行模式</p><p>枚举值：</p><ul><li>0： 流</li><li>1： 批</li><li>2： 增量</li></ul>
                     * @param _runningMode <p>运行模式</p><p>枚举值：</p><ul><li>0： 流</li><li>1： 批</li><li>2： 增量</li></ul>
                     * 
                     */
                    void SetRunningMode(const int64_t& _runningMode);

                    /**
                     * 判断参数 RunningMode 是否已赋值
                     * @return RunningMode 是否已赋值
                     * 
                     */
                    bool RunningModeHasBeenSet() const;

                    /**
                     * 获取<p>增量作业开启调度</p>
                     * @return ScheduleEnabled <p>增量作业开启调度</p>
                     * 
                     */
                    int64_t GetScheduleEnabled() const;

                    /**
                     * 设置<p>增量作业开启调度</p>
                     * @param _scheduleEnabled <p>增量作业开启调度</p>
                     * 
                     */
                    void SetScheduleEnabled(const int64_t& _scheduleEnabled);

                    /**
                     * 判断参数 ScheduleEnabled 是否已赋值
                     * @return ScheduleEnabled 是否已赋值
                     * 
                     */
                    bool ScheduleEnabledHasBeenSet() const;

                private:

                    /**
                     * <p>作业名称，允许输入长度小于50个字符的中文、英文、数字、-（横线）、_（下划线）、.（点），且符号必须半角字符。注意作业名不能和现有作业同名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>作业的类型，1 表示 SQL 作业，2 表示 JAR 作业</p>
                     */
                    int64_t m_jobType;
                    bool m_jobTypeHasBeenSet;

                    /**
                     * <p>集群的类型，1 表示共享集群，2 表示独享集群</p>
                     */
                    int64_t m_clusterType;
                    bool m_clusterTypeHasBeenSet;

                    /**
                     * <p>当 ClusterType=2 时，必选，用来指定该作业提交的独享集群 ID</p>
                     */
                    std::string m_clusterId;
                    bool m_clusterIdHasBeenSet;

                    /**
                     * <p>设置每 CU 的内存规格，单位为 GB，支持 2、4、8、16（需申请开通白名单后使用）。默认为 4，即 1 CU 对应 4 GB 的运行内存</p>
                     */
                    uint64_t m_cuMem;
                    bool m_cuMemHasBeenSet;

                    /**
                     * <p>作业的备注信息，可以随意设置</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>作业名所属文件夹ID，根目录为&quot;root&quot;</p>
                     */
                    std::string m_folderId;
                    bool m_folderIdHasBeenSet;

                    /**
                     * <p>作业运行的Flink版本</p>
                     */
                    std::string m_flinkVersion;
                    bool m_flinkVersionHasBeenSet;

                    /**
                     * <p>工作空间 SerialId</p>
                     */
                    std::string m_workSpaceId;
                    bool m_workSpaceIdHasBeenSet;

                    /**
                     * <p>作业标签</p>
                     */
                    std::vector<Tag> m_tags;
                    bool m_tagsHasBeenSet;

                    /**
                     * <p>作业描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>开启默认告警</p>
                     */
                    int64_t m_openJobDefaultAlarm;
                    bool m_openJobDefaultAlarmHasBeenSet;

                    /**
                     * <p>用户Uid</p>
                     */
                    int64_t m_uid;
                    bool m_uidHasBeenSet;

                    /**
                     * <p>jdk版本</p>
                     */
                    std::string m_jdkVersion;
                    bool m_jdkVersionHasBeenSet;

                    /**
                     * <p>运行模式</p><p>枚举值：</p><ul><li>0： 流</li><li>1： 批</li><li>2： 增量</li></ul>
                     */
                    int64_t m_runningMode;
                    bool m_runningModeHasBeenSet;

                    /**
                     * <p>增量作业开启调度</p>
                     */
                    int64_t m_scheduleEnabled;
                    bool m_scheduleEnabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_OCEANUS_V20190422_MODEL_CREATEJOBREQUEST_H_

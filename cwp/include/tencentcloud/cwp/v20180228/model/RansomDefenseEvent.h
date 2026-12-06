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

#ifndef TENCENTCLOUD_CWP_V20180228_MODEL_RANSOMDEFENSEEVENT_H_
#define TENCENTCLOUD_CWP_V20180228_MODEL_RANSOMDEFENSEEVENT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cwp
    {
        namespace V20180228
        {
            namespace Model
            {
                /**
                * 防勒索诱饵篡改事件
                */
                class RansomDefenseEvent : public AbstractModel
                {
                public:
                    RansomDefenseEvent();
                    ~RansomDefenseEvent() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>事件id</p>
                     * @return Id <p>事件id</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>事件id</p>
                     * @param _id <p>事件id</p>
                     * 
                     */
                    void SetId(const uint64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>主机uuid</p>
                     * @return Uuid <p>主机uuid</p>
                     * 
                     */
                    std::string GetUuid() const;

                    /**
                     * 设置<p>主机uuid</p>
                     * @param _uuid <p>主机uuid</p>
                     * 
                     */
                    void SetUuid(const std::string& _uuid);

                    /**
                     * 判断参数 Uuid 是否已赋值
                     * @return Uuid 是否已赋值
                     * 
                     */
                    bool UuidHasBeenSet() const;

                    /**
                     * 获取<p>cvm uuid</p>
                     * @return Quuid <p>cvm uuid</p>
                     * 
                     */
                    std::string GetQuuid() const;

                    /**
                     * 设置<p>cvm uuid</p>
                     * @param _quuid <p>cvm uuid</p>
                     * 
                     */
                    void SetQuuid(const std::string& _quuid);

                    /**
                     * 判断参数 Quuid 是否已赋值
                     * @return Quuid 是否已赋值
                     * 
                     */
                    bool QuuidHasBeenSet() const;

                    /**
                     * 获取<p>主机名称</p>
                     * @return HostName <p>主机名称</p>
                     * 
                     */
                    std::string GetHostName() const;

                    /**
                     * 设置<p>主机名称</p>
                     * @param _hostName <p>主机名称</p>
                     * 
                     */
                    void SetHostName(const std::string& _hostName);

                    /**
                     * 判断参数 HostName 是否已赋值
                     * @return HostName 是否已赋值
                     * 
                     */
                    bool HostNameHasBeenSet() const;

                    /**
                     * 获取<p>事件状态 0待处理，1已处理，2已信任，3处理中，4已恢复备份</p>
                     * @return Status <p>事件状态 0待处理，1已处理，2已信任，3处理中，4已恢复备份</p>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>事件状态 0待处理，1已处理，2已信任，3处理中，4已恢复备份</p>
                     * @param _status <p>事件状态 0待处理，1已处理，2已信任，3处理中，4已恢复备份</p>
                     * 
                     */
                    void SetStatus(const uint64_t& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>被篡改文件路径</p>
                     * @return BaitFilePath <p>被篡改文件路径</p>
                     * 
                     */
                    std::string GetBaitFilePath() const;

                    /**
                     * 设置<p>被篡改文件路径</p>
                     * @param _baitFilePath <p>被篡改文件路径</p>
                     * 
                     */
                    void SetBaitFilePath(const std::string& _baitFilePath);

                    /**
                     * 判断参数 BaitFilePath 是否已赋值
                     * @return BaitFilePath 是否已赋值
                     * 
                     */
                    bool BaitFilePathHasBeenSet() const;

                    /**
                     * 获取<p>恶意文件路径</p>
                     * @return FilePath <p>恶意文件路径</p>
                     * 
                     */
                    std::string GetFilePath() const;

                    /**
                     * 设置<p>恶意文件路径</p>
                     * @param _filePath <p>恶意文件路径</p>
                     * 
                     */
                    void SetFilePath(const std::string& _filePath);

                    /**
                     * 判断参数 FilePath 是否已赋值
                     * @return FilePath 是否已赋值
                     * 
                     */
                    bool FilePathHasBeenSet() const;

                    /**
                     * 获取<p>恶意进程id</p>
                     * @return Pid <p>恶意进程id</p>
                     * 
                     */
                    uint64_t GetPid() const;

                    /**
                     * 设置<p>恶意进程id</p>
                     * @param _pid <p>恶意进程id</p>
                     * 
                     */
                    void SetPid(const uint64_t& _pid);

                    /**
                     * 判断参数 Pid 是否已赋值
                     * @return Pid 是否已赋值
                     * 
                     */
                    bool PidHasBeenSet() const;

                    /**
                     * 获取<p>恶意进程参数</p>
                     * @return PidParam <p>恶意进程参数</p>
                     * 
                     */
                    std::string GetPidParam() const;

                    /**
                     * 设置<p>恶意进程参数</p>
                     * @param _pidParam <p>恶意进程参数</p>
                     * 
                     */
                    void SetPidParam(const std::string& _pidParam);

                    /**
                     * 判断参数 PidParam 是否已赋值
                     * @return PidParam 是否已赋值
                     * 
                     */
                    bool PidParamHasBeenSet() const;

                    /**
                     * 获取<p>恶意文件大小</p>
                     * @return FileSize <p>恶意文件大小</p>
                     * 
                     */
                    uint64_t GetFileSize() const;

                    /**
                     * 设置<p>恶意文件大小</p>
                     * @param _fileSize <p>恶意文件大小</p>
                     * 
                     */
                    void SetFileSize(const uint64_t& _fileSize);

                    /**
                     * 判断参数 FileSize 是否已赋值
                     * @return FileSize 是否已赋值
                     * 
                     */
                    bool FileSizeHasBeenSet() const;

                    /**
                     * 获取<p>恶意文件md5</p>
                     * @return FileMd5 <p>恶意文件md5</p>
                     * 
                     */
                    std::string GetFileMd5() const;

                    /**
                     * 设置<p>恶意文件md5</p>
                     * @param _fileMd5 <p>恶意文件md5</p>
                     * 
                     */
                    void SetFileMd5(const std::string& _fileMd5);

                    /**
                     * 判断参数 FileMd5 是否已赋值
                     * @return FileMd5 是否已赋值
                     * 
                     */
                    bool FileMd5HasBeenSet() const;

                    /**
                     * 获取<p>事件类型：0加密勒索，1文件篡改</p>
                     * @return Type <p>事件类型：0加密勒索，1文件篡改</p>
                     * 
                     */
                    uint64_t GetType() const;

                    /**
                     * 设置<p>事件类型：0加密勒索，1文件篡改</p>
                     * @param _type <p>事件类型：0加密勒索，1文件篡改</p>
                     * 
                     */
                    void SetType(const uint64_t& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>事件发送时间</p>
                     * @return CreateTime <p>事件发送时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>事件发送时间</p>
                     * @param _createTime <p>事件发送时间</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>cvm 实例id</p>
                     * @return InstanceId <p>cvm 实例id</p>
                     * 
                     */
                    std::string GetInstanceId() const;

                    /**
                     * 设置<p>cvm 实例id</p>
                     * @param _instanceId <p>cvm 实例id</p>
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
                     * 获取<p>事件修改事件</p>
                     * @return ModifyTime <p>事件修改事件</p>
                     * 
                     */
                    std::string GetModifyTime() const;

                    /**
                     * 设置<p>事件修改事件</p>
                     * @param _modifyTime <p>事件修改事件</p>
                     * 
                     */
                    void SetModifyTime(const std::string& _modifyTime);

                    /**
                     * 判断参数 ModifyTime 是否已赋值
                     * @return ModifyTime 是否已赋值
                     * 
                     */
                    bool ModifyTimeHasBeenSet() const;

                    /**
                     * 获取<p>策略id</p>
                     * @return StrategyId <p>策略id</p>
                     * 
                     */
                    uint64_t GetStrategyId() const;

                    /**
                     * 设置<p>策略id</p>
                     * @param _strategyId <p>策略id</p>
                     * 
                     */
                    void SetStrategyId(const uint64_t& _strategyId);

                    /**
                     * 判断参数 StrategyId 是否已赋值
                     * @return StrategyId 是否已赋值
                     * 
                     */
                    bool StrategyIdHasBeenSet() const;

                    /**
                     * 获取<p>策略名称</p>
                     * @return StrategyName <p>策略名称</p>
                     * 
                     */
                    std::string GetStrategyName() const;

                    /**
                     * 设置<p>策略名称</p>
                     * @param _strategyName <p>策略名称</p>
                     * 
                     */
                    void SetStrategyName(const std::string& _strategyName);

                    /**
                     * 判断参数 StrategyName 是否已赋值
                     * @return StrategyName 是否已赋值
                     * 
                     */
                    bool StrategyNameHasBeenSet() const;

                    /**
                     * 获取<p>主机外网ip</p>
                     * @return HostIp <p>主机外网ip</p>
                     * 
                     */
                    std::string GetHostIp() const;

                    /**
                     * 设置<p>主机外网ip</p>
                     * @param _hostIp <p>主机外网ip</p>
                     * 
                     */
                    void SetHostIp(const std::string& _hostIp);

                    /**
                     * 判断参数 HostIp 是否已赋值
                     * @return HostIp 是否已赋值
                     * 
                     */
                    bool HostIpHasBeenSet() const;

                    /**
                     * 获取<p>主机内网ip</p>
                     * @return WanIp <p>主机内网ip</p>
                     * 
                     */
                    std::string GetWanIp() const;

                    /**
                     * 设置<p>主机内网ip</p>
                     * @param _wanIp <p>主机内网ip</p>
                     * 
                     */
                    void SetWanIp(const std::string& _wanIp);

                    /**
                     * 判断参数 WanIp 是否已赋值
                     * @return WanIp 是否已赋值
                     * 
                     */
                    bool WanIpHasBeenSet() const;

                    /**
                     * 获取<p>进程树 base64 json</p>
                     * @return PsTree <p>进程树 base64 json</p>
                     * 
                     */
                    std::string GetPsTree() const;

                    /**
                     * 设置<p>进程树 base64 json</p>
                     * @param _psTree <p>进程树 base64 json</p>
                     * 
                     */
                    void SetPsTree(const std::string& _psTree);

                    /**
                     * 判断参数 PsTree 是否已赋值
                     * @return PsTree 是否已赋值
                     * 
                     */
                    bool PsTreeHasBeenSet() const;

                    /**
                     * 获取<p>进程启动时间</p>
                     * @return ProcessStartTime <p>进程启动时间</p>
                     * 
                     */
                    std::string GetProcessStartTime() const;

                    /**
                     * 设置<p>进程启动时间</p>
                     * @param _processStartTime <p>进程启动时间</p>
                     * 
                     */
                    void SetProcessStartTime(const std::string& _processStartTime);

                    /**
                     * 判断参数 ProcessStartTime 是否已赋值
                     * @return ProcessStartTime 是否已赋值
                     * 
                     */
                    bool ProcessStartTimeHasBeenSet() const;

                    /**
                     * 获取<p>主机拥有快照备份数</p>
                     * @return SnapshotNum <p>主机拥有快照备份数</p>
                     * 
                     */
                    uint64_t GetSnapshotNum() const;

                    /**
                     * 设置<p>主机拥有快照备份数</p>
                     * @param _snapshotNum <p>主机拥有快照备份数</p>
                     * 
                     */
                    void SetSnapshotNum(const uint64_t& _snapshotNum);

                    /**
                     * 判断参数 SnapshotNum 是否已赋值
                     * @return SnapshotNum 是否已赋值
                     * 
                     */
                    bool SnapshotNumHasBeenSet() const;

                private:

                    /**
                     * <p>事件id</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>主机uuid</p>
                     */
                    std::string m_uuid;
                    bool m_uuidHasBeenSet;

                    /**
                     * <p>cvm uuid</p>
                     */
                    std::string m_quuid;
                    bool m_quuidHasBeenSet;

                    /**
                     * <p>主机名称</p>
                     */
                    std::string m_hostName;
                    bool m_hostNameHasBeenSet;

                    /**
                     * <p>事件状态 0待处理，1已处理，2已信任，3处理中，4已恢复备份</p>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>被篡改文件路径</p>
                     */
                    std::string m_baitFilePath;
                    bool m_baitFilePathHasBeenSet;

                    /**
                     * <p>恶意文件路径</p>
                     */
                    std::string m_filePath;
                    bool m_filePathHasBeenSet;

                    /**
                     * <p>恶意进程id</p>
                     */
                    uint64_t m_pid;
                    bool m_pidHasBeenSet;

                    /**
                     * <p>恶意进程参数</p>
                     */
                    std::string m_pidParam;
                    bool m_pidParamHasBeenSet;

                    /**
                     * <p>恶意文件大小</p>
                     */
                    uint64_t m_fileSize;
                    bool m_fileSizeHasBeenSet;

                    /**
                     * <p>恶意文件md5</p>
                     */
                    std::string m_fileMd5;
                    bool m_fileMd5HasBeenSet;

                    /**
                     * <p>事件类型：0加密勒索，1文件篡改</p>
                     */
                    uint64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>事件发送时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>cvm 实例id</p>
                     */
                    std::string m_instanceId;
                    bool m_instanceIdHasBeenSet;

                    /**
                     * <p>事件修改事件</p>
                     */
                    std::string m_modifyTime;
                    bool m_modifyTimeHasBeenSet;

                    /**
                     * <p>策略id</p>
                     */
                    uint64_t m_strategyId;
                    bool m_strategyIdHasBeenSet;

                    /**
                     * <p>策略名称</p>
                     */
                    std::string m_strategyName;
                    bool m_strategyNameHasBeenSet;

                    /**
                     * <p>主机外网ip</p>
                     */
                    std::string m_hostIp;
                    bool m_hostIpHasBeenSet;

                    /**
                     * <p>主机内网ip</p>
                     */
                    std::string m_wanIp;
                    bool m_wanIpHasBeenSet;

                    /**
                     * <p>进程树 base64 json</p>
                     */
                    std::string m_psTree;
                    bool m_psTreeHasBeenSet;

                    /**
                     * <p>进程启动时间</p>
                     */
                    std::string m_processStartTime;
                    bool m_processStartTimeHasBeenSet;

                    /**
                     * <p>主机拥有快照备份数</p>
                     */
                    uint64_t m_snapshotNum;
                    bool m_snapshotNumHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CWP_V20180228_MODEL_RANSOMDEFENSEEVENT_H_

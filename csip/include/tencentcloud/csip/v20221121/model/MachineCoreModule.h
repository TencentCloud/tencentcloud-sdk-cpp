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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINECOREMODULE_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINECOREMODULE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/csip/v20221121/model/MachineBaseInfo.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 主机资产指纹-内核模块
                */
                class MachineCoreModule : public AbstractModel
                {
                public:
                    MachineCoreModule();
                    ~MachineCoreModule() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>描述</p>
                     * @return Desc <p>描述</p>
                     * 
                     */
                    std::string GetDesc() const;

                    /**
                     * 设置<p>描述</p>
                     * @param _desc <p>描述</p>
                     * 
                     */
                    void SetDesc(const std::string& _desc);

                    /**
                     * 判断参数 Desc 是否已赋值
                     * @return Desc 是否已赋值
                     * 
                     */
                    bool DescHasBeenSet() const;

                    /**
                     * 获取<p>首次采集时间（Unix时间戳）</p>
                     * @return FirstTime <p>首次采集时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetFirstTime() const;

                    /**
                     * 设置<p>首次采集时间（Unix时间戳）</p>
                     * @param _firstTime <p>首次采集时间（Unix时间戳）</p>
                     * 
                     */
                    void SetFirstTime(const int64_t& _firstTime);

                    /**
                     * 判断参数 FirstTime 是否已赋值
                     * @return FirstTime 是否已赋值
                     * 
                     */
                    bool FirstTimeHasBeenSet() const;

                    /**
                     * 获取<p>内核模块ID</p>
                     * @return Id <p>内核模块ID</p>
                     * 
                     */
                    std::string GetId() const;

                    /**
                     * 设置<p>内核模块ID</p>
                     * @param _id <p>内核模块ID</p>
                     * 
                     */
                    void SetId(const std::string& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>是否新增</p>
                     * @return IsNew <p>是否新增</p>
                     * 
                     */
                    int64_t GetIsNew() const;

                    /**
                     * 设置<p>是否新增</p>
                     * @param _isNew <p>是否新增</p>
                     * 
                     */
                    void SetIsNew(const int64_t& _isNew);

                    /**
                     * 判断参数 IsNew 是否已赋值
                     * @return IsNew 是否已赋值
                     * 
                     */
                    bool IsNewHasBeenSet() const;

                    /**
                     * 获取<p>主机基本信息</p>
                     * @return MachineInfo <p>主机基本信息</p>
                     * 
                     */
                    MachineBaseInfo GetMachineInfo() const;

                    /**
                     * 设置<p>主机基本信息</p>
                     * @param _machineInfo <p>主机基本信息</p>
                     * 
                     */
                    void SetMachineInfo(const MachineBaseInfo& _machineInfo);

                    /**
                     * 判断参数 MachineInfo 是否已赋值
                     * @return MachineInfo 是否已赋值
                     * 
                     */
                    bool MachineInfoHasBeenSet() const;

                    /**
                     * 获取<p>依赖模块数</p>
                     * @return ModuleCount <p>依赖模块数</p>
                     * 
                     */
                    int64_t GetModuleCount() const;

                    /**
                     * 设置<p>依赖模块数</p>
                     * @param _moduleCount <p>依赖模块数</p>
                     * 
                     */
                    void SetModuleCount(const int64_t& _moduleCount);

                    /**
                     * 判断参数 ModuleCount 是否已赋值
                     * @return ModuleCount 是否已赋值
                     * 
                     */
                    bool ModuleCountHasBeenSet() const;

                    /**
                     * 获取<p>名称</p>
                     * @return Name <p>名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>名称</p>
                     * @param _name <p>名称</p>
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
                     * 获取<p>路径</p>
                     * @return Path <p>路径</p>
                     * 
                     */
                    std::string GetPath() const;

                    /**
                     * 设置<p>路径</p>
                     * @param _path <p>路径</p>
                     * 
                     */
                    void SetPath(const std::string& _path);

                    /**
                     * 判断参数 Path 是否已赋值
                     * @return Path 是否已赋值
                     * 
                     */
                    bool PathHasBeenSet() const;

                    /**
                     * 获取<p>被依赖进程数</p>
                     * @return ProcessCount <p>被依赖进程数</p>
                     * 
                     */
                    int64_t GetProcessCount() const;

                    /**
                     * 设置<p>被依赖进程数</p>
                     * @param _processCount <p>被依赖进程数</p>
                     * 
                     */
                    void SetProcessCount(const int64_t& _processCount);

                    /**
                     * 判断参数 ProcessCount 是否已赋值
                     * @return ProcessCount 是否已赋值
                     * 
                     */
                    bool ProcessCountHasBeenSet() const;

                    /**
                     * 获取<p>大小</p>
                     * @return Size <p>大小</p>
                     * 
                     */
                    int64_t GetSize() const;

                    /**
                     * 设置<p>大小</p>
                     * @param _size <p>大小</p>
                     * 
                     */
                    void SetSize(const int64_t& _size);

                    /**
                     * 判断参数 Size 是否已赋值
                     * @return Size 是否已赋值
                     * 
                     */
                    bool SizeHasBeenSet() const;

                    /**
                     * 获取<p>数据更新时间（Unix时间戳）</p>
                     * @return UpdateTime <p>数据更新时间（Unix时间戳）</p>
                     * 
                     */
                    int64_t GetUpdateTime() const;

                    /**
                     * 设置<p>数据更新时间（Unix时间戳）</p>
                     * @param _updateTime <p>数据更新时间（Unix时间戳）</p>
                     * 
                     */
                    void SetUpdateTime(const int64_t& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>版本</p>
                     * @return Version <p>版本</p>
                     * 
                     */
                    std::string GetVersion() const;

                    /**
                     * 设置<p>版本</p>
                     * @param _version <p>版本</p>
                     * 
                     */
                    void SetVersion(const std::string& _version);

                    /**
                     * 判断参数 Version 是否已赋值
                     * @return Version 是否已赋值
                     * 
                     */
                    bool VersionHasBeenSet() const;

                private:

                    /**
                     * <p>描述</p>
                     */
                    std::string m_desc;
                    bool m_descHasBeenSet;

                    /**
                     * <p>首次采集时间（Unix时间戳）</p>
                     */
                    int64_t m_firstTime;
                    bool m_firstTimeHasBeenSet;

                    /**
                     * <p>内核模块ID</p>
                     */
                    std::string m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>是否新增</p>
                     */
                    int64_t m_isNew;
                    bool m_isNewHasBeenSet;

                    /**
                     * <p>主机基本信息</p>
                     */
                    MachineBaseInfo m_machineInfo;
                    bool m_machineInfoHasBeenSet;

                    /**
                     * <p>依赖模块数</p>
                     */
                    int64_t m_moduleCount;
                    bool m_moduleCountHasBeenSet;

                    /**
                     * <p>名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>路径</p>
                     */
                    std::string m_path;
                    bool m_pathHasBeenSet;

                    /**
                     * <p>被依赖进程数</p>
                     */
                    int64_t m_processCount;
                    bool m_processCountHasBeenSet;

                    /**
                     * <p>大小</p>
                     */
                    int64_t m_size;
                    bool m_sizeHasBeenSet;

                    /**
                     * <p>数据更新时间（Unix时间戳）</p>
                     */
                    int64_t m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>版本</p>
                     */
                    std::string m_version;
                    bool m_versionHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_MACHINECOREMODULE_H_

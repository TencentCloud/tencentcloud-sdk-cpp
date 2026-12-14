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

#ifndef TENCENTCLOUD_BH_V20230418_MODEL_OPERATIONTASK_H_
#define TENCENTCLOUD_BH_V20230418_MODEL_OPERATIONTASK_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Bh
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * 运维任务信息
                */
                class OperationTask : public AbstractModel
                {
                public:
                    OperationTask();
                    ~OperationTask() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>运维任务主键ID</p>
                     * @return Id <p>运维任务主键ID</p>
                     * 
                     */
                    uint64_t GetId() const;

                    /**
                     * 设置<p>运维任务主键ID</p>
                     * @param _id <p>运维任务主键ID</p>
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
                     * 获取<p>运维任务ID</p>
                     * @return OperationId <p>运维任务ID</p>
                     * 
                     */
                    std::string GetOperationId() const;

                    /**
                     * 设置<p>运维任务ID</p>
                     * @param _operationId <p>运维任务ID</p>
                     * 
                     */
                    void SetOperationId(const std::string& _operationId);

                    /**
                     * 判断参数 OperationId 是否已赋值
                     * @return OperationId 是否已赋值
                     * 
                     */
                    bool OperationIdHasBeenSet() const;

                    /**
                     * 获取<p>运维任务名称</p>
                     * @return Name <p>运维任务名称</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>运维任务名称</p>
                     * @param _name <p>运维任务名称</p>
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
                     * 获取<p>创建用户</p>
                     * @return UserName <p>创建用户</p>
                     * 
                     */
                    std::string GetUserName() const;

                    /**
                     * 设置<p>创建用户</p>
                     * @param _userName <p>创建用户</p>
                     * 
                     */
                    void SetUserName(const std::string& _userName);

                    /**
                     * 判断参数 UserName 是否已赋值
                     * @return UserName 是否已赋值
                     * 
                     */
                    bool UserNameHasBeenSet() const;

                    /**
                     * 获取<p>运维人员姓名</p>
                     * @return RealName <p>运维人员姓名</p>
                     * 
                     */
                    std::string GetRealName() const;

                    /**
                     * 设置<p>运维人员姓名</p>
                     * @param _realName <p>运维人员姓名</p>
                     * 
                     */
                    void SetRealName(const std::string& _realName);

                    /**
                     * 判断参数 RealName 是否已赋值
                     * @return RealName 是否已赋值
                     * 
                     */
                    bool RealNameHasBeenSet() const;

                    /**
                     * 获取<p>任务类型，1 - 手工执行任务， 2 - 周期性任务</p>
                     * @return Type <p>任务类型，1 - 手工执行任务， 2 - 周期性任务</p>
                     * 
                     */
                    uint64_t GetType() const;

                    /**
                     * 设置<p>任务类型，1 - 手工执行任务， 2 - 周期性任务</p>
                     * @param _type <p>任务类型，1 - 手工执行任务， 2 - 周期性任务</p>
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
                     * 获取<p>周期性任务执行间隔时间</p><p>单位：天</p>
                     * @return Period <p>周期性任务执行间隔时间</p><p>单位：天</p>
                     * 
                     */
                    uint64_t GetPeriod() const;

                    /**
                     * 设置<p>周期性任务执行间隔时间</p><p>单位：天</p>
                     * @param _period <p>周期性任务执行间隔时间</p><p>单位：天</p>
                     * 
                     */
                    void SetPeriod(const uint64_t& _period);

                    /**
                     * 判断参数 Period 是否已赋值
                     * @return Period 是否已赋值
                     * 
                     */
                    bool PeriodHasBeenSet() const;

                    /**
                     * 获取<p>下次执行时间</p>
                     * @return NextTime <p>下次执行时间</p>
                     * 
                     */
                    std::string GetNextTime() const;

                    /**
                     * 设置<p>下次执行时间</p>
                     * @param _nextTime <p>下次执行时间</p>
                     * 
                     */
                    void SetNextTime(const std::string& _nextTime);

                    /**
                     * 判断参数 NextTime 是否已赋值
                     * @return NextTime 是否已赋值
                     * 
                     */
                    bool NextTimeHasBeenSet() const;

                    /**
                     * 获取<p>首次执行时间</p>
                     * @return FirstTime <p>首次执行时间</p>
                     * 
                     */
                    std::string GetFirstTime() const;

                    /**
                     * 设置<p>首次执行时间</p>
                     * @param _firstTime <p>首次执行时间</p>
                     * 
                     */
                    void SetFirstTime(const std::string& _firstTime);

                    /**
                     * 判断参数 FirstTime 是否已赋值
                     * @return FirstTime 是否已赋值
                     * 
                     */
                    bool FirstTimeHasBeenSet() const;

                private:

                    /**
                     * <p>运维任务主键ID</p>
                     */
                    uint64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>运维任务ID</p>
                     */
                    std::string m_operationId;
                    bool m_operationIdHasBeenSet;

                    /**
                     * <p>运维任务名称</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>创建用户</p>
                     */
                    std::string m_userName;
                    bool m_userNameHasBeenSet;

                    /**
                     * <p>运维人员姓名</p>
                     */
                    std::string m_realName;
                    bool m_realNameHasBeenSet;

                    /**
                     * <p>任务类型，1 - 手工执行任务， 2 - 周期性任务</p>
                     */
                    uint64_t m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>周期性任务执行间隔时间</p><p>单位：天</p>
                     */
                    uint64_t m_period;
                    bool m_periodHasBeenSet;

                    /**
                     * <p>下次执行时间</p>
                     */
                    std::string m_nextTime;
                    bool m_nextTimeHasBeenSet;

                    /**
                     * <p>首次执行时间</p>
                     */
                    std::string m_firstTime;
                    bool m_firstTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_BH_V20230418_MODEL_OPERATIONTASK_H_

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

#ifndef TENCENTCLOUD_ADP_V20260520_MODEL_COMMANDEXECUTIONINFO_H_
#define TENCENTCLOUD_ADP_V20260520_MODEL_COMMANDEXECUTIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Adp
    {
        namespace V20260520
        {
            namespace Model
            {
                /**
                * 消息斜杠命令
                */
                class CommandExecutionInfo : public AbstractModel
                {
                public:
                    CommandExecutionInfo();
                    ~CommandExecutionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>命令参数；一期为空</p>
                     * @return Args <p>命令参数；一期为空</p>
                     * 
                     */
                    std::string GetArgs() const;

                    /**
                     * 设置<p>命令参数；一期为空</p>
                     * @param _args <p>命令参数；一期为空</p>
                     * 
                     */
                    void SetArgs(const std::string& _args);

                    /**
                     * 判断参数 Args 是否已赋值
                     * @return Args 是否已赋值
                     * 
                     */
                    bool ArgsHasBeenSet() const;

                    /**
                     * 获取<p>命令名，一期仅支持 goal</p>
                     * @return Name <p>命令名，一期仅支持 goal</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>命令名，一期仅支持 goal</p>
                     * @param _name <p>命令名，一期仅支持 goal</p>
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
                     * 获取<p>命令执行状态</p><p>枚举值：</p><ul><li>0： 未指定</li><li>1： 执行中：创建目标后进入执行状态</li><li>2： 已暂停：用户停止生成</li><li>3： 已完成：模型标记目标已达成</li><li>4： 已阻塞：模型标记遇到阻塞或系统熔断</li><li>5： 预算耗尽：执行步数预算耗尽</li><li>6： 失败：Run 执行出错或被审核中断</li></ul>
                     * @return Status <p>命令执行状态</p><p>枚举值：</p><ul><li>0： 未指定</li><li>1： 执行中：创建目标后进入执行状态</li><li>2： 已暂停：用户停止生成</li><li>3： 已完成：模型标记目标已达成</li><li>4： 已阻塞：模型标记遇到阻塞或系统熔断</li><li>5： 预算耗尽：执行步数预算耗尽</li><li>6： 失败：Run 执行出错或被审核中断</li></ul>
                     * 
                     */
                    uint64_t GetStatus() const;

                    /**
                     * 设置<p>命令执行状态</p><p>枚举值：</p><ul><li>0： 未指定</li><li>1： 执行中：创建目标后进入执行状态</li><li>2： 已暂停：用户停止生成</li><li>3： 已完成：模型标记目标已达成</li><li>4： 已阻塞：模型标记遇到阻塞或系统熔断</li><li>5： 预算耗尽：执行步数预算耗尽</li><li>6： 失败：Run 执行出错或被审核中断</li></ul>
                     * @param _status <p>命令执行状态</p><p>枚举值：</p><ul><li>0： 未指定</li><li>1： 执行中：创建目标后进入执行状态</li><li>2： 已暂停：用户停止生成</li><li>3： 已完成：模型标记目标已达成</li><li>4： 已阻塞：模型标记遇到阻塞或系统熔断</li><li>5： 预算耗尽：执行步数预算耗尽</li><li>6： 失败：Run 执行出错或被审核中断</li></ul>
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
                     * 获取<p>命令结束原因</p>
                     * @return Reason <p>命令结束原因</p>
                     * 
                     */
                    std::string GetReason() const;

                    /**
                     * 设置<p>命令结束原因</p>
                     * @param _reason <p>命令结束原因</p>
                     * 
                     */
                    void SetReason(const std::string& _reason);

                    /**
                     * 判断参数 Reason 是否已赋值
                     * @return Reason 是否已赋值
                     * 
                     */
                    bool ReasonHasBeenSet() const;

                    /**
                     * 获取<p>命令运行步数</p>
                     * @return Round <p>命令运行步数</p>
                     * 
                     */
                    int64_t GetRound() const;

                    /**
                     * 设置<p>命令运行步数</p>
                     * @param _round <p>命令运行步数</p>
                     * 
                     */
                    void SetRound(const int64_t& _round);

                    /**
                     * 判断参数 Round 是否已赋值
                     * @return Round 是否已赋值
                     * 
                     */
                    bool RoundHasBeenSet() const;

                    /**
                     * 获取<p>命令开始时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * @return StartTime <p>命令开始时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetStartTime() const;

                    /**
                     * 设置<p>命令开始时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * @param _startTime <p>命令开始时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetStartTime(const std::string& _startTime);

                    /**
                     * 判断参数 StartTime 是否已赋值
                     * @return StartTime 是否已赋值
                     * 
                     */
                    bool StartTimeHasBeenSet() const;

                    /**
                     * 获取<p>命令结束时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * @return EndTime <p>命令结束时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    std::string GetEndTime() const;

                    /**
                     * 设置<p>命令结束时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * @param _endTime <p>命令结束时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     * 
                     */
                    void SetEndTime(const std::string& _endTime);

                    /**
                     * 判断参数 EndTime 是否已赋值
                     * @return EndTime 是否已赋值
                     * 
                     */
                    bool EndTimeHasBeenSet() const;

                    /**
                     * 获取<p>命令耗时（毫秒）</p>
                     * @return ElapsedMs <p>命令耗时（毫秒）</p>
                     * 
                     */
                    std::string GetElapsedMs() const;

                    /**
                     * 设置<p>命令耗时（毫秒）</p>
                     * @param _elapsedMs <p>命令耗时（毫秒）</p>
                     * 
                     */
                    void SetElapsedMs(const std::string& _elapsedMs);

                    /**
                     * 判断参数 ElapsedMs 是否已赋值
                     * @return ElapsedMs 是否已赋值
                     * 
                     */
                    bool ElapsedMsHasBeenSet() const;

                private:

                    /**
                     * <p>命令参数；一期为空</p>
                     */
                    std::string m_args;
                    bool m_argsHasBeenSet;

                    /**
                     * <p>命令名，一期仅支持 goal</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>命令执行状态</p><p>枚举值：</p><ul><li>0： 未指定</li><li>1： 执行中：创建目标后进入执行状态</li><li>2： 已暂停：用户停止生成</li><li>3： 已完成：模型标记目标已达成</li><li>4： 已阻塞：模型标记遇到阻塞或系统熔断</li><li>5： 预算耗尽：执行步数预算耗尽</li><li>6： 失败：Run 执行出错或被审核中断</li></ul>
                     */
                    uint64_t m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>命令结束原因</p>
                     */
                    std::string m_reason;
                    bool m_reasonHasBeenSet;

                    /**
                     * <p>命令运行步数</p>
                     */
                    int64_t m_round;
                    bool m_roundHasBeenSet;

                    /**
                     * <p>命令开始时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_startTime;
                    bool m_startTimeHasBeenSet;

                    /**
                     * <p>命令结束时间（毫秒级时间戳）</p><p>参数格式：YYYY-MM-DD hh:mm:ss</p>
                     */
                    std::string m_endTime;
                    bool m_endTimeHasBeenSet;

                    /**
                     * <p>命令耗时（毫秒）</p>
                     */
                    std::string m_elapsedMs;
                    bool m_elapsedMsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_ADP_V20260520_MODEL_COMMANDEXECUTIONINFO_H_

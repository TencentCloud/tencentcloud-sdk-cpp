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

#ifndef TENCENTCLOUD_NEXA_V20260713_MODEL_CONNECTIONENDPOINT_H_
#define TENCENTCLOUD_NEXA_V20260713_MODEL_CONNECTIONENDPOINT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            namespace Model
            {
                /**
                * <p>ConnectionEndpoint 单个连接端点，对应控制台连接信息中的一个条目。Address 为空表示还没有可用地址：Status=opening 时正在开通（此时也刻意不给地址），Status=closed 时未开启或引擎未启用</p>
                */
                class ConnectionEndpoint : public AbstractModel
                {
                public:
                    ConnectionEndpoint();
                    ~ConnectionEndpoint() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>连接方式英文标识，如 MySQL、ArrowFlightSQL、LanceDB、IcebergREST、OpenSearch、SearchDashboard</p>
                     * @return Name <p>连接方式英文标识，如 MySQL、ArrowFlightSQL、LanceDB、IcebergREST、OpenSearch、SearchDashboard</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>连接方式英文标识，如 MySQL、ArrowFlightSQL、LanceDB、IcebergREST、OpenSearch、SearchDashboard</p>
                     * @param _name <p>连接方式英文标识，如 MySQL、ArrowFlightSQL、LanceDB、IcebergREST、OpenSearch、SearchDashboard</p>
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
                     * 获取<p>连接方式标题（控制台条目名称），如 MySQL 协议、Arrow Flight SQL</p>
                     * @return Title <p>连接方式标题（控制台条目名称），如 MySQL 协议、Arrow Flight SQL</p>
                     * 
                     */
                    std::string GetTitle() const;

                    /**
                     * 设置<p>连接方式标题（控制台条目名称），如 MySQL 协议、Arrow Flight SQL</p>
                     * @param _title <p>连接方式标题（控制台条目名称），如 MySQL 协议、Arrow Flight SQL</p>
                     * 
                     */
                    void SetTitle(const std::string& _title);

                    /**
                     * 判断参数 Title 是否已赋值
                     * @return Title 是否已赋值
                     * 
                     */
                    bool TitleHasBeenSet() const;

                    /**
                     * 获取<p>连接方式说明文案，描述该接入方式适用的场景</p>
                     * @return Description <p>连接方式说明文案，描述该接入方式适用的场景</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>连接方式说明文案，描述该接入方式适用的场景</p>
                     * @param _description <p>连接方式说明文案，描述该接入方式适用的场景</p>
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
                     * 获取<p>连接地址，格式为 {VIP}:{端口}，如 10.0.15.25:3306。未开启（closed）或开启中（opening）时为空字符串</p>
                     * @return Address <p>连接地址，格式为 {VIP}:{端口}，如 10.0.15.25:3306。未开启（closed）或开启中（opening）时为空字符串</p>
                     * 
                     */
                    std::string GetAddress() const;

                    /**
                     * 设置<p>连接地址，格式为 {VIP}:{端口}，如 10.0.15.25:3306。未开启（closed）或开启中（opening）时为空字符串</p>
                     * @param _address <p>连接地址，格式为 {VIP}:{端口}，如 10.0.15.25:3306。未开启（closed）或开启中（opening）时为空字符串</p>
                     * 
                     */
                    void SetAddress(const std::string& _address);

                    /**
                     * 判断参数 Address 是否已赋值
                     * @return Address 是否已赋值
                     * 
                     */
                    bool AddressHasBeenSet() const;

                    /**
                     * 获取<p>开通状态。取值：closed-未开启、opening-开启中（已提交开通，云巢尚未完成绑定）、opened-已开启</p>
                     * @return Status <p>开通状态。取值：closed-未开启、opening-开启中（已提交开通，云巢尚未完成绑定）、opened-已开启</p>
                     * 
                     */
                    std::string GetStatus() const;

                    /**
                     * 设置<p>开通状态。取值：closed-未开启、opening-开启中（已提交开通，云巢尚未完成绑定）、opened-已开启</p>
                     * @param _status <p>开通状态。取值：closed-未开启、opening-开启中（已提交开通，云巢尚未完成绑定）、opened-已开启</p>
                     * 
                     */
                    void SetStatus(const std::string& _status);

                    /**
                     * 判断参数 Status 是否已赋值
                     * @return Status 是否已赋值
                     * 
                     */
                    bool StatusHasBeenSet() const;

                    /**
                     * 获取<p>开通状态中文描述，与 Status 对应：未开启 / 开启中 / 已开启</p>
                     * @return StatusDesc <p>开通状态中文描述，与 Status 对应：未开启 / 开启中 / 已开启</p>
                     * 
                     */
                    std::string GetStatusDesc() const;

                    /**
                     * 设置<p>开通状态中文描述，与 Status 对应：未开启 / 开启中 / 已开启</p>
                     * @param _statusDesc <p>开通状态中文描述，与 Status 对应：未开启 / 开启中 / 已开启</p>
                     * 
                     */
                    void SetStatusDesc(const std::string& _statusDesc);

                    /**
                     * 判断参数 StatusDesc 是否已赋值
                     * @return StatusDesc 是否已赋值
                     * 
                     */
                    bool StatusDescHasBeenSet() const;

                private:

                    /**
                     * <p>连接方式英文标识，如 MySQL、ArrowFlightSQL、LanceDB、IcebergREST、OpenSearch、SearchDashboard</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>连接方式标题（控制台条目名称），如 MySQL 协议、Arrow Flight SQL</p>
                     */
                    std::string m_title;
                    bool m_titleHasBeenSet;

                    /**
                     * <p>连接方式说明文案，描述该接入方式适用的场景</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>连接地址，格式为 {VIP}:{端口}，如 10.0.15.25:3306。未开启（closed）或开启中（opening）时为空字符串</p>
                     */
                    std::string m_address;
                    bool m_addressHasBeenSet;

                    /**
                     * <p>开通状态。取值：closed-未开启、opening-开启中（已提交开通，云巢尚未完成绑定）、opened-已开启</p>
                     */
                    std::string m_status;
                    bool m_statusHasBeenSet;

                    /**
                     * <p>开通状态中文描述，与 Status 对应：未开启 / 开启中 / 已开启</p>
                     */
                    std::string m_statusDesc;
                    bool m_statusDescHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_MODEL_CONNECTIONENDPOINT_H_

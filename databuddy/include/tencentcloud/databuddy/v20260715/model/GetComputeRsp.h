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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETCOMPUTERSP_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETCOMPUTERSP_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/ComputeAccessInfo.h>
#include <tencentcloud/databuddy/v20260715/model/ComputeBasicInfo.h>
#include <tencentcloud/databuddy/v20260715/model/PayInfoOpenAPI.h>
#include <tencentcloud/databuddy/v20260715/model/ComputeConfig.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 查询计算资源详情返回结果
                */
                class GetComputeRsp : public AbstractModel
                {
                public:
                    GetComputeRsp();
                    ~GetComputeRsp() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取接入信息列表
                     * @return AccessInfos 接入信息列表
                     * 
                     */
                    std::vector<ComputeAccessInfo> GetAccessInfos() const;

                    /**
                     * 设置接入信息列表
                     * @param _accessInfos 接入信息列表
                     * 
                     */
                    void SetAccessInfos(const std::vector<ComputeAccessInfo>& _accessInfos);

                    /**
                     * 判断参数 AccessInfos 是否已赋值
                     * @return AccessInfos 是否已赋值
                     * 
                     */
                    bool AccessInfosHasBeenSet() const;

                    /**
                     * 获取基本信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @return BasicInfo 基本信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ComputeBasicInfo GetBasicInfo() const;

                    /**
                     * 设置基本信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _basicInfo 基本信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetBasicInfo(const ComputeBasicInfo& _basicInfo);

                    /**
                     * 判断参数 BasicInfo 是否已赋值
                     * @return BasicInfo 是否已赋值
                     * 
                     */
                    bool BasicInfoHasBeenSet() const;

                    /**
                     * 获取计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * @return BillType 计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * 
                     */
                    std::string GetBillType() const;

                    /**
                     * 设置计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * @param _billType 计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     * 
                     */
                    void SetBillType(const std::string& _billType);

                    /**
                     * 判断参数 BillType 是否已赋值
                     * @return BillType 是否已赋值
                     * 
                     */
                    bool BillTypeHasBeenSet() const;

                    /**
                     * 获取资源能力列表：当前调用者对该计算资源拥有的操作能力，由平台 ACL 权限按最高档位收敛后返回。取值：read（查看资源）、read1（备用查看标识，历史兼容字段，始终与 read 成对返回、语义相同且无独立业务含义，调用方按 read 判断即可）、edit（编辑资源配置）、delete（删除资源）、manage（管理资源，含授权、变配与绑定）、run（启动资源）、stop（停止资源）、use（使用资源提交任务）。返回规则：MANAGE 档返回 read/read1/delete/edit/manage/run/stop/use 共 8 项；EDIT 档返回 read/read1/edit/run/stop/use；USE 档返回 read/read1/use；VIEW 档返回 read/read1；无查看权限时 GetCompute 直接返回权限错误，不返回空列表
                     * @return Capabilities 资源能力列表：当前调用者对该计算资源拥有的操作能力，由平台 ACL 权限按最高档位收敛后返回。取值：read（查看资源）、read1（备用查看标识，历史兼容字段，始终与 read 成对返回、语义相同且无独立业务含义，调用方按 read 判断即可）、edit（编辑资源配置）、delete（删除资源）、manage（管理资源，含授权、变配与绑定）、run（启动资源）、stop（停止资源）、use（使用资源提交任务）。返回规则：MANAGE 档返回 read/read1/delete/edit/manage/run/stop/use 共 8 项；EDIT 档返回 read/read1/edit/run/stop/use；USE 档返回 read/read1/use；VIEW 档返回 read/read1；无查看权限时 GetCompute 直接返回权限错误，不返回空列表
                     * 
                     */
                    std::vector<std::string> GetCapabilities() const;

                    /**
                     * 设置资源能力列表：当前调用者对该计算资源拥有的操作能力，由平台 ACL 权限按最高档位收敛后返回。取值：read（查看资源）、read1（备用查看标识，历史兼容字段，始终与 read 成对返回、语义相同且无独立业务含义，调用方按 read 判断即可）、edit（编辑资源配置）、delete（删除资源）、manage（管理资源，含授权、变配与绑定）、run（启动资源）、stop（停止资源）、use（使用资源提交任务）。返回规则：MANAGE 档返回 read/read1/delete/edit/manage/run/stop/use 共 8 项；EDIT 档返回 read/read1/edit/run/stop/use；USE 档返回 read/read1/use；VIEW 档返回 read/read1；无查看权限时 GetCompute 直接返回权限错误，不返回空列表
                     * @param _capabilities 资源能力列表：当前调用者对该计算资源拥有的操作能力，由平台 ACL 权限按最高档位收敛后返回。取值：read（查看资源）、read1（备用查看标识，历史兼容字段，始终与 read 成对返回、语义相同且无独立业务含义，调用方按 read 判断即可）、edit（编辑资源配置）、delete（删除资源）、manage（管理资源，含授权、变配与绑定）、run（启动资源）、stop（停止资源）、use（使用资源提交任务）。返回规则：MANAGE 档返回 read/read1/delete/edit/manage/run/stop/use 共 8 项；EDIT 档返回 read/read1/edit/run/stop/use；USE 档返回 read/read1/use；VIEW 档返回 read/read1；无查看权限时 GetCompute 直接返回权限错误，不返回空列表
                     * 
                     */
                    void SetCapabilities(const std::vector<std::string>& _capabilities);

                    /**
                     * 判断参数 Capabilities 是否已赋值
                     * @return Capabilities 是否已赋值
                     * 
                     */
                    bool CapabilitiesHasBeenSet() const;

                    /**
                     * 获取创建时间，Unix 时间戳（毫秒）
                     * @return CreateTime 创建时间，Unix 时间戳（毫秒）
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置创建时间，Unix 时间戳（毫秒）
                     * @param _createTime 创建时间，Unix 时间戳（毫秒）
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
                     * 获取创建者
                     * @return Creator 创建者
                     * 
                     */
                    std::string GetCreator() const;

                    /**
                     * 设置创建者
                     * @param _creator 创建者
                     * 
                     */
                    void SetCreator(const std::string& _creator);

                    /**
                     * 判断参数 Creator 是否已赋值
                     * @return Creator 是否已赋值
                     * 
                     */
                    bool CreatorHasBeenSet() const;

                    /**
                     * 获取描述信息
                     * @return Description 描述信息
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置描述信息
                     * @param _description 描述信息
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
                     * 获取引擎 ID
                     * @return EngineId 引擎 ID
                     * 
                     */
                    std::string GetEngineId() const;

                    /**
                     * 设置引擎 ID
                     * @param _engineId 引擎 ID
                     * 
                     */
                    void SetEngineId(const std::string& _engineId);

                    /**
                     * 判断参数 EngineId 是否已赋值
                     * @return EngineId 是否已赋值
                     * 
                     */
                    bool EngineIdHasBeenSet() const;

                    /**
                     * 获取引擎地域
                     * @return EngineRegion 引擎地域
                     * 
                     */
                    std::string GetEngineRegion() const;

                    /**
                     * 设置引擎地域
                     * @param _engineRegion 引擎地域
                     * 
                     */
                    void SetEngineRegion(const std::string& _engineRegion);

                    /**
                     * 判断参数 EngineRegion 是否已赋值
                     * @return EngineRegion 是否已赋值
                     * 
                     */
                    bool EngineRegionHasBeenSet() const;

                    /**
                     * 获取到期时间，Unix 时间戳（毫秒）
                     * @return ExpirationTime 到期时间，Unix 时间戳（毫秒）
                     * 
                     */
                    std::string GetExpirationTime() const;

                    /**
                     * 设置到期时间，Unix 时间戳（毫秒）
                     * @param _expirationTime 到期时间，Unix 时间戳（毫秒）
                     * 
                     */
                    void SetExpirationTime(const std::string& _expirationTime);

                    /**
                     * 判断参数 ExpirationTime 是否已赋值
                     * @return ExpirationTime 是否已赋值
                     * 
                     */
                    bool ExpirationTimeHasBeenSet() const;

                    /**
                     * 获取付费信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @return PayInfo 付费信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    PayInfoOpenAPI GetPayInfo() const;

                    /**
                     * 设置付费信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _payInfo 付费信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetPayInfo(const PayInfoOpenAPI& _payInfo);

                    /**
                     * 判断参数 PayInfo 是否已赋值
                     * @return PayInfo 是否已赋值
                     * 
                     */
                    bool PayInfoHasBeenSet() const;

                    /**
                     * 获取资源配置信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @return ResourceConfig 资源配置信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    ComputeConfig GetResourceConfig() const;

                    /**
                     * 设置资源配置信息
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _resourceConfig 资源配置信息
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetResourceConfig(const ComputeConfig& _resourceConfig);

                    /**
                     * 判断参数 ResourceConfig 是否已赋值
                     * @return ResourceConfig 是否已赋值
                     * 
                     */
                    bool ResourceConfigHasBeenSet() const;

                    /**
                     * 获取更新时间，Unix 时间戳（毫秒）
                     * @return UpdateTime 更新时间，Unix 时间戳（毫秒）
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置更新时间，Unix 时间戳（毫秒）
                     * @param _updateTime 更新时间，Unix 时间戳（毫秒）
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                private:

                    /**
                     * 接入信息列表
                     */
                    std::vector<ComputeAccessInfo> m_accessInfos;
                    bool m_accessInfosHasBeenSet;

                    /**
                     * 基本信息
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ComputeBasicInfo m_basicInfo;
                    bool m_basicInfoHasBeenSet;

                    /**
                     * 计费模式。枚举值：postpaid（按量计费）、prepaid（包年包月）
                     */
                    std::string m_billType;
                    bool m_billTypeHasBeenSet;

                    /**
                     * 资源能力列表：当前调用者对该计算资源拥有的操作能力，由平台 ACL 权限按最高档位收敛后返回。取值：read（查看资源）、read1（备用查看标识，历史兼容字段，始终与 read 成对返回、语义相同且无独立业务含义，调用方按 read 判断即可）、edit（编辑资源配置）、delete（删除资源）、manage（管理资源，含授权、变配与绑定）、run（启动资源）、stop（停止资源）、use（使用资源提交任务）。返回规则：MANAGE 档返回 read/read1/delete/edit/manage/run/stop/use 共 8 项；EDIT 档返回 read/read1/edit/run/stop/use；USE 档返回 read/read1/use；VIEW 档返回 read/read1；无查看权限时 GetCompute 直接返回权限错误，不返回空列表
                     */
                    std::vector<std::string> m_capabilities;
                    bool m_capabilitiesHasBeenSet;

                    /**
                     * 创建时间，Unix 时间戳（毫秒）
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * 创建者
                     */
                    std::string m_creator;
                    bool m_creatorHasBeenSet;

                    /**
                     * 描述信息
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * 引擎 ID
                     */
                    std::string m_engineId;
                    bool m_engineIdHasBeenSet;

                    /**
                     * 引擎地域
                     */
                    std::string m_engineRegion;
                    bool m_engineRegionHasBeenSet;

                    /**
                     * 到期时间，Unix 时间戳（毫秒）
                     */
                    std::string m_expirationTime;
                    bool m_expirationTimeHasBeenSet;

                    /**
                     * 付费信息
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    PayInfoOpenAPI m_payInfo;
                    bool m_payInfoHasBeenSet;

                    /**
                     * 资源配置信息
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    ComputeConfig m_resourceConfig;
                    bool m_resourceConfigHasBeenSet;

                    /**
                     * 更新时间，Unix 时间戳（毫秒）
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_GETCOMPUTERSP_H_

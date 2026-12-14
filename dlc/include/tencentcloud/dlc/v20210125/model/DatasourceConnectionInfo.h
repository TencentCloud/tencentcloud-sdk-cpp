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

#ifndef TENCENTCLOUD_DLC_V20210125_MODEL_DATASOURCECONNECTIONINFO_H_
#define TENCENTCLOUD_DLC_V20210125_MODEL_DATASOURCECONNECTIONINFO_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/dlc/v20210125/model/DatasourceConnectionConfig.h>
#include <tencentcloud/dlc/v20210125/model/DataEngineInfo.h>
#include <tencentcloud/dlc/v20210125/model/NetworkConnection.h>
#include <tencentcloud/dlc/v20210125/model/CustomConfig.h>


namespace TencentCloud
{
    namespace Dlc
    {
        namespace V20210125
        {
            namespace Model
            {
                /**
                * 数据源信息
                */
                class DatasourceConnectionInfo : public AbstractModel
                {
                public:
                    DatasourceConnectionInfo();
                    ~DatasourceConnectionInfo() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>数据源数字Id</p>
                     * @return Id <p>数据源数字Id</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>数据源数字Id</p>
                     * @param _id <p>数据源数字Id</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>数据源字符串Id</p>
                     * @return DatasourceConnectionId <p>数据源字符串Id</p>
                     * 
                     */
                    std::string GetDatasourceConnectionId() const;

                    /**
                     * 设置<p>数据源字符串Id</p>
                     * @param _datasourceConnectionId <p>数据源字符串Id</p>
                     * 
                     */
                    void SetDatasourceConnectionId(const std::string& _datasourceConnectionId);

                    /**
                     * 判断参数 DatasourceConnectionId 是否已赋值
                     * @return DatasourceConnectionId 是否已赋值
                     * 
                     */
                    bool DatasourceConnectionIdHasBeenSet() const;

                    /**
                     * 获取<p>数据源名称</p>
                     * @return DatasourceConnectionName <p>数据源名称</p>
                     * 
                     */
                    std::string GetDatasourceConnectionName() const;

                    /**
                     * 设置<p>数据源名称</p>
                     * @param _datasourceConnectionName <p>数据源名称</p>
                     * 
                     */
                    void SetDatasourceConnectionName(const std::string& _datasourceConnectionName);

                    /**
                     * 判断参数 DatasourceConnectionName 是否已赋值
                     * @return DatasourceConnectionName 是否已赋值
                     * 
                     */
                    bool DatasourceConnectionNameHasBeenSet() const;

                    /**
                     * 获取<p>数据源描述</p>
                     * @return DatasourceConnectionDesc <p>数据源描述</p>
                     * 
                     */
                    std::string GetDatasourceConnectionDesc() const;

                    /**
                     * 设置<p>数据源描述</p>
                     * @param _datasourceConnectionDesc <p>数据源描述</p>
                     * 
                     */
                    void SetDatasourceConnectionDesc(const std::string& _datasourceConnectionDesc);

                    /**
                     * 判断参数 DatasourceConnectionDesc 是否已赋值
                     * @return DatasourceConnectionDesc 是否已赋值
                     * 
                     */
                    bool DatasourceConnectionDescHasBeenSet() const;

                    /**
                     * 获取<p>数据源类型，支持DataLakeCatalog、IcebergCatalog、Result、Mysql、HiveCos、HiveHdfs</p>
                     * @return DatasourceConnectionType <p>数据源类型，支持DataLakeCatalog、IcebergCatalog、Result、Mysql、HiveCos、HiveHdfs</p>
                     * 
                     */
                    std::string GetDatasourceConnectionType() const;

                    /**
                     * 设置<p>数据源类型，支持DataLakeCatalog、IcebergCatalog、Result、Mysql、HiveCos、HiveHdfs</p>
                     * @param _datasourceConnectionType <p>数据源类型，支持DataLakeCatalog、IcebergCatalog、Result、Mysql、HiveCos、HiveHdfs</p>
                     * 
                     */
                    void SetDatasourceConnectionType(const std::string& _datasourceConnectionType);

                    /**
                     * 判断参数 DatasourceConnectionType 是否已赋值
                     * @return DatasourceConnectionType 是否已赋值
                     * 
                     */
                    bool DatasourceConnectionTypeHasBeenSet() const;

                    /**
                     * 获取<p>数据源属性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DatasourceConnectionConfig <p>数据源属性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    DatasourceConnectionConfig GetDatasourceConnectionConfig() const;

                    /**
                     * 设置<p>数据源属性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _datasourceConnectionConfig <p>数据源属性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDatasourceConnectionConfig(const DatasourceConnectionConfig& _datasourceConnectionConfig);

                    /**
                     * 判断参数 DatasourceConnectionConfig 是否已赋值
                     * @return DatasourceConnectionConfig 是否已赋值
                     * 
                     */
                    bool DatasourceConnectionConfigHasBeenSet() const;

                    /**
                     * 获取<p>数据源状态：0（初始化）、1（成功）、-1（已删除）、-2（失败）、-3（删除中）</p>
                     * @return State <p>数据源状态：0（初始化）、1（成功）、-1（已删除）、-2（失败）、-3（删除中）</p>
                     * 
                     */
                    int64_t GetState() const;

                    /**
                     * 设置<p>数据源状态：0（初始化）、1（成功）、-1（已删除）、-2（失败）、-3（删除中）</p>
                     * @param _state <p>数据源状态：0（初始化）、1（成功）、-1（已删除）、-2（失败）、-3（删除中）</p>
                     * 
                     */
                    void SetState(const int64_t& _state);

                    /**
                     * 判断参数 State 是否已赋值
                     * @return State 是否已赋值
                     * 
                     */
                    bool StateHasBeenSet() const;

                    /**
                     * 获取<p>地域</p>
                     * @return Region <p>地域</p>
                     * 
                     */
                    std::string GetRegion() const;

                    /**
                     * 设置<p>地域</p>
                     * @param _region <p>地域</p>
                     * 
                     */
                    void SetRegion(const std::string& _region);

                    /**
                     * 判断参数 Region 是否已赋值
                     * @return Region 是否已赋值
                     * 
                     */
                    bool RegionHasBeenSet() const;

                    /**
                     * 获取<p>用户AppId</p>
                     * @return AppId <p>用户AppId</p>
                     * 
                     */
                    std::string GetAppId() const;

                    /**
                     * 设置<p>用户AppId</p>
                     * @param _appId <p>用户AppId</p>
                     * 
                     */
                    void SetAppId(const std::string& _appId);

                    /**
                     * 判断参数 AppId 是否已赋值
                     * @return AppId 是否已赋值
                     * 
                     */
                    bool AppIdHasBeenSet() const;

                    /**
                     * 获取<p>数据源创建时间</p>
                     * @return CreateTime <p>数据源创建时间</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>数据源创建时间</p>
                     * @param _createTime <p>数据源创建时间</p>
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
                     * 获取<p>数据源最近一次更新时间</p>
                     * @return UpdateTime <p>数据源最近一次更新时间</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>数据源最近一次更新时间</p>
                     * @param _updateTime <p>数据源最近一次更新时间</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>数据源同步失败原因</p>
                     * @return Message <p>数据源同步失败原因</p>
                     * 
                     */
                    std::string GetMessage() const;

                    /**
                     * 设置<p>数据源同步失败原因</p>
                     * @param _message <p>数据源同步失败原因</p>
                     * 
                     */
                    void SetMessage(const std::string& _message);

                    /**
                     * 判断参数 Message 是否已赋值
                     * @return Message 是否已赋值
                     * 
                     */
                    bool MessageHasBeenSet() const;

                    /**
                     * 获取<p>数据源绑定的计算引擎信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return DataEngines <p>数据源绑定的计算引擎信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<DataEngineInfo> GetDataEngines() const;

                    /**
                     * 设置<p>数据源绑定的计算引擎信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _dataEngines <p>数据源绑定的计算引擎信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetDataEngines(const std::vector<DataEngineInfo>& _dataEngines);

                    /**
                     * 判断参数 DataEngines 是否已赋值
                     * @return DataEngines 是否已赋值
                     * 
                     */
                    bool DataEnginesHasBeenSet() const;

                    /**
                     * 获取<p>创建人</p>
                     * @return UserAlias <p>创建人</p>
                     * 
                     */
                    std::string GetUserAlias() const;

                    /**
                     * 设置<p>创建人</p>
                     * @param _userAlias <p>创建人</p>
                     * 
                     */
                    void SetUserAlias(const std::string& _userAlias);

                    /**
                     * 判断参数 UserAlias 是否已赋值
                     * @return UserAlias 是否已赋值
                     * 
                     */
                    bool UserAliasHasBeenSet() const;

                    /**
                     * 获取<p>网络配置列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @return NetworkConnectionSet <p>网络配置列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    std::vector<NetworkConnection> GetNetworkConnectionSet() const;

                    /**
                     * 设置<p>网络配置列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * @param _networkConnectionSet <p>网络配置列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     * 
                     */
                    void SetNetworkConnectionSet(const std::vector<NetworkConnection>& _networkConnectionSet);

                    /**
                     * 判断参数 NetworkConnectionSet 是否已赋值
                     * @return NetworkConnectionSet 是否已赋值
                     * 
                     */
                    bool NetworkConnectionSetHasBeenSet() const;

                    /**
                     * 获取<p>连通性状态：0（未测试，默认）、1（正常）、2（失败）</p>
                     * @return ConnectivityState <p>连通性状态：0（未测试，默认）、1（正常）、2（失败）</p>
                     * 
                     */
                    uint64_t GetConnectivityState() const;

                    /**
                     * 设置<p>连通性状态：0（未测试，默认）、1（正常）、2（失败）</p>
                     * @param _connectivityState <p>连通性状态：0（未测试，默认）、1（正常）、2（失败）</p>
                     * 
                     */
                    void SetConnectivityState(const uint64_t& _connectivityState);

                    /**
                     * 判断参数 ConnectivityState 是否已赋值
                     * @return ConnectivityState 是否已赋值
                     * 
                     */
                    bool ConnectivityStateHasBeenSet() const;

                    /**
                     * 获取<p>连通性测试提示信息</p>
                     * @return ConnectivityTips <p>连通性测试提示信息</p>
                     * 
                     */
                    std::string GetConnectivityTips() const;

                    /**
                     * 设置<p>连通性测试提示信息</p>
                     * @param _connectivityTips <p>连通性测试提示信息</p>
                     * 
                     */
                    void SetConnectivityTips(const std::string& _connectivityTips);

                    /**
                     * 判断参数 ConnectivityTips 是否已赋值
                     * @return ConnectivityTips 是否已赋值
                     * 
                     */
                    bool ConnectivityTipsHasBeenSet() const;

                    /**
                     * 获取<p>自定义参数</p>
                     * @return CustomConfig <p>自定义参数</p>
                     * 
                     */
                    std::vector<CustomConfig> GetCustomConfig() const;

                    /**
                     * 设置<p>自定义参数</p>
                     * @param _customConfig <p>自定义参数</p>
                     * 
                     */
                    void SetCustomConfig(const std::vector<CustomConfig>& _customConfig);

                    /**
                     * 判断参数 CustomConfig 是否已赋值
                     * @return CustomConfig 是否已赋值
                     * 
                     */
                    bool CustomConfigHasBeenSet() const;

                    /**
                     * 获取<p>是否允许回退</p>
                     * @return AllowRollback <p>是否允许回退</p>
                     * 
                     */
                    bool GetAllowRollback() const;

                    /**
                     * 设置<p>是否允许回退</p>
                     * @param _allowRollback <p>是否允许回退</p>
                     * 
                     */
                    void SetAllowRollback(const bool& _allowRollback);

                    /**
                     * 判断参数 AllowRollback 是否已赋值
                     * @return AllowRollback 是否已赋值
                     * 
                     */
                    bool AllowRollbackHasBeenSet() const;

                    /**
                     * 获取<p>当前 Catalog 场景的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * @return CatalogTenantType <p>当前 Catalog 场景的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * 
                     */
                    int64_t GetCatalogTenantType() const;

                    /**
                     * 设置<p>当前 Catalog 场景的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * @param _catalogTenantType <p>当前 Catalog 场景的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     * 
                     */
                    void SetCatalogTenantType(const int64_t& _catalogTenantType);

                    /**
                     * 判断参数 CatalogTenantType 是否已赋值
                     * @return CatalogTenantType 是否已赋值
                     * 
                     */
                    bool CatalogTenantTypeHasBeenSet() const;

                    /**
                     * 获取<p>是否支持多租</p>
                     * @return SupportTccMultiTenant <p>是否支持多租</p>
                     * 
                     */
                    bool GetSupportTccMultiTenant() const;

                    /**
                     * 设置<p>是否支持多租</p>
                     * @param _supportTccMultiTenant <p>是否支持多租</p>
                     * 
                     */
                    void SetSupportTccMultiTenant(const bool& _supportTccMultiTenant);

                    /**
                     * 判断参数 SupportTccMultiTenant 是否已赋值
                     * @return SupportTccMultiTenant 是否已赋值
                     * 
                     */
                    bool SupportTccMultiTenantHasBeenSet() const;

                private:

                    /**
                     * <p>数据源数字Id</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>数据源字符串Id</p>
                     */
                    std::string m_datasourceConnectionId;
                    bool m_datasourceConnectionIdHasBeenSet;

                    /**
                     * <p>数据源名称</p>
                     */
                    std::string m_datasourceConnectionName;
                    bool m_datasourceConnectionNameHasBeenSet;

                    /**
                     * <p>数据源描述</p>
                     */
                    std::string m_datasourceConnectionDesc;
                    bool m_datasourceConnectionDescHasBeenSet;

                    /**
                     * <p>数据源类型，支持DataLakeCatalog、IcebergCatalog、Result、Mysql、HiveCos、HiveHdfs</p>
                     */
                    std::string m_datasourceConnectionType;
                    bool m_datasourceConnectionTypeHasBeenSet;

                    /**
                     * <p>数据源属性</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    DatasourceConnectionConfig m_datasourceConnectionConfig;
                    bool m_datasourceConnectionConfigHasBeenSet;

                    /**
                     * <p>数据源状态：0（初始化）、1（成功）、-1（已删除）、-2（失败）、-3（删除中）</p>
                     */
                    int64_t m_state;
                    bool m_stateHasBeenSet;

                    /**
                     * <p>地域</p>
                     */
                    std::string m_region;
                    bool m_regionHasBeenSet;

                    /**
                     * <p>用户AppId</p>
                     */
                    std::string m_appId;
                    bool m_appIdHasBeenSet;

                    /**
                     * <p>数据源创建时间</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>数据源最近一次更新时间</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>数据源同步失败原因</p>
                     */
                    std::string m_message;
                    bool m_messageHasBeenSet;

                    /**
                     * <p>数据源绑定的计算引擎信息</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<DataEngineInfo> m_dataEngines;
                    bool m_dataEnginesHasBeenSet;

                    /**
                     * <p>创建人</p>
                     */
                    std::string m_userAlias;
                    bool m_userAliasHasBeenSet;

                    /**
                     * <p>网络配置列表</p>
注意：此字段可能返回 null，表示取不到有效值。
                     */
                    std::vector<NetworkConnection> m_networkConnectionSet;
                    bool m_networkConnectionSetHasBeenSet;

                    /**
                     * <p>连通性状态：0（未测试，默认）、1（正常）、2（失败）</p>
                     */
                    uint64_t m_connectivityState;
                    bool m_connectivityStateHasBeenSet;

                    /**
                     * <p>连通性测试提示信息</p>
                     */
                    std::string m_connectivityTips;
                    bool m_connectivityTipsHasBeenSet;

                    /**
                     * <p>自定义参数</p>
                     */
                    std::vector<CustomConfig> m_customConfig;
                    bool m_customConfigHasBeenSet;

                    /**
                     * <p>是否允许回退</p>
                     */
                    bool m_allowRollback;
                    bool m_allowRollbackHasBeenSet;

                    /**
                     * <p>当前 Catalog 场景的租户类型</p><p>枚举值：</p><ul><li>0： Hybris</li><li>1： TCC单租</li><li>2： TCC多租</li></ul>
                     */
                    int64_t m_catalogTenantType;
                    bool m_catalogTenantTypeHasBeenSet;

                    /**
                     * <p>是否支持多租</p>
                     */
                    bool m_supportTccMultiTenant;
                    bool m_supportTccMultiTenantHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DLC_V20210125_MODEL_DATASOURCECONNECTIONINFO_H_

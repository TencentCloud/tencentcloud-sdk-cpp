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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETITEM_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 资产标识项（公共结构，用于标识一个资产）
                */
                class AssetItem : public AbstractModel
                {
                public:
                    AssetItem();
                    ~AssetItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>资产类型（必填，大小写不敏感，服务端自动转大写处理）；来源：SearchAsset 返回的 Items[].AssetType</p><p>枚举值：</p><ul><li>CATALOG：目录</li><li>SCHEMA：模式</li><li>VOLUME：卷</li><li>TABLE：表</li><li>VIEW：视图</li><li>FUNCTION：函数</li><li>MODEL：模型</li><li>MODEL_VERSION：模型版本</li><li>NOTEBOOK_FILE：笔记本</li><li>DASHBOARD：仪表板</li><li>CHAT_BI：ChatBI空间</li><li>FILE：文件</li><li>FOLDER：文件夹</li><li>GIT_FOLDER：Git文件夹</li><li>SQL_FILE：SQL文件</li><li>WORKFLOW：工作流</li><li>SCIENCE_EXPERIENCE：实验</li><li>SCIENCE_ML_SERVER：模型服务</li><li>JOB：离线数据接入任务</li><li>STREAM_TASK：实时数据接入任务</li><li>AGENT：智能体</li><li>METRIC：指标</li><li>SEMANTIC_MODEL：语义模型</li></ul>
                     * @return AssetType <p>资产类型（必填，大小写不敏感，服务端自动转大写处理）；来源：SearchAsset 返回的 Items[].AssetType</p><p>枚举值：</p><ul><li>CATALOG：目录</li><li>SCHEMA：模式</li><li>VOLUME：卷</li><li>TABLE：表</li><li>VIEW：视图</li><li>FUNCTION：函数</li><li>MODEL：模型</li><li>MODEL_VERSION：模型版本</li><li>NOTEBOOK_FILE：笔记本</li><li>DASHBOARD：仪表板</li><li>CHAT_BI：ChatBI空间</li><li>FILE：文件</li><li>FOLDER：文件夹</li><li>GIT_FOLDER：Git文件夹</li><li>SQL_FILE：SQL文件</li><li>WORKFLOW：工作流</li><li>SCIENCE_EXPERIENCE：实验</li><li>SCIENCE_ML_SERVER：模型服务</li><li>JOB：离线数据接入任务</li><li>STREAM_TASK：实时数据接入任务</li><li>AGENT：智能体</li><li>METRIC：指标</li><li>SEMANTIC_MODEL：语义模型</li></ul>
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置<p>资产类型（必填，大小写不敏感，服务端自动转大写处理）；来源：SearchAsset 返回的 Items[].AssetType</p><p>枚举值：</p><ul><li>CATALOG：目录</li><li>SCHEMA：模式</li><li>VOLUME：卷</li><li>TABLE：表</li><li>VIEW：视图</li><li>FUNCTION：函数</li><li>MODEL：模型</li><li>MODEL_VERSION：模型版本</li><li>NOTEBOOK_FILE：笔记本</li><li>DASHBOARD：仪表板</li><li>CHAT_BI：ChatBI空间</li><li>FILE：文件</li><li>FOLDER：文件夹</li><li>GIT_FOLDER：Git文件夹</li><li>SQL_FILE：SQL文件</li><li>WORKFLOW：工作流</li><li>SCIENCE_EXPERIENCE：实验</li><li>SCIENCE_ML_SERVER：模型服务</li><li>JOB：离线数据接入任务</li><li>STREAM_TASK：实时数据接入任务</li><li>AGENT：智能体</li><li>METRIC：指标</li><li>SEMANTIC_MODEL：语义模型</li></ul>
                     * @param _assetType <p>资产类型（必填，大小写不敏感，服务端自动转大写处理）；来源：SearchAsset 返回的 Items[].AssetType</p><p>枚举值：</p><ul><li>CATALOG：目录</li><li>SCHEMA：模式</li><li>VOLUME：卷</li><li>TABLE：表</li><li>VIEW：视图</li><li>FUNCTION：函数</li><li>MODEL：模型</li><li>MODEL_VERSION：模型版本</li><li>NOTEBOOK_FILE：笔记本</li><li>DASHBOARD：仪表板</li><li>CHAT_BI：ChatBI空间</li><li>FILE：文件</li><li>FOLDER：文件夹</li><li>GIT_FOLDER：Git文件夹</li><li>SQL_FILE：SQL文件</li><li>WORKFLOW：工作流</li><li>SCIENCE_EXPERIENCE：实验</li><li>SCIENCE_ML_SERVER：模型服务</li><li>JOB：离线数据接入任务</li><li>STREAM_TASK：实时数据接入任务</li><li>AGENT：智能体</li><li>METRIC：指标</li><li>SEMANTIC_MODEL：语义模型</li></ul>
                     * 
                     */
                    void SetAssetType(const std::string& _assetType);

                    /**
                     * 判断参数 AssetType 是否已赋值
                     * @return AssetType 是否已赋值
                     * 
                     */
                    bool AssetTypeHasBeenSet() const;

                    /**
                     * 获取资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * @return AssetGuid 资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * @param _assetGuid 资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     * 
                     */
                    void SetAssetGuid(const std::string& _assetGuid);

                    /**
                     * 判断参数 AssetGuid 是否已赋值
                     * @return AssetGuid 是否已赋值
                     * 
                     */
                    bool AssetGuidHasBeenSet() const;

                private:

                    /**
                     * <p>资产类型（必填，大小写不敏感，服务端自动转大写处理）；来源：SearchAsset 返回的 Items[].AssetType</p><p>枚举值：</p><ul><li>CATALOG：目录</li><li>SCHEMA：模式</li><li>VOLUME：卷</li><li>TABLE：表</li><li>VIEW：视图</li><li>FUNCTION：函数</li><li>MODEL：模型</li><li>MODEL_VERSION：模型版本</li><li>NOTEBOOK_FILE：笔记本</li><li>DASHBOARD：仪表板</li><li>CHAT_BI：ChatBI空间</li><li>FILE：文件</li><li>FOLDER：文件夹</li><li>GIT_FOLDER：Git文件夹</li><li>SQL_FILE：SQL文件</li><li>WORKFLOW：工作流</li><li>SCIENCE_EXPERIENCE：实验</li><li>SCIENCE_ML_SERVER：模型服务</li><li>JOB：离线数据接入任务</li><li>STREAM_TASK：实时数据接入任务</li><li>AGENT：智能体</li><li>METRIC：指标</li><li>SEMANTIC_MODEL：语义模型</li></ul>
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * 资产全局ID（必填）；来源：SearchAsset 返回的 Items[].AssetGuid
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETITEM_H_

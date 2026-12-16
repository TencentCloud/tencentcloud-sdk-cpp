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

#ifndef TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTORE_H_
#define TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTORE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/teo/v20220901/model/LogStoreDataSource.h>


namespace TencentCloud
{
    namespace Teo
    {
        namespace V20220901
        {
            namespace Model
            {
                /**
                * 日志分析日志库。
                */
                class LogStore : public AbstractModel
                {
                public:
                    LogStore();
                    ~LogStore() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>日志库所属站点 ID 。</p>
                     * @return ZoneId <p>日志库所属站点 ID 。</p>
                     * 
                     */
                    std::string GetZoneId() const;

                    /**
                     * 设置<p>日志库所属站点 ID 。</p>
                     * @param _zoneId <p>日志库所属站点 ID 。</p>
                     * 
                     */
                    void SetZoneId(const std::string& _zoneId);

                    /**
                     * 判断参数 ZoneId 是否已赋值
                     * @return ZoneId 是否已赋值
                     * 
                     */
                    bool ZoneIdHasBeenSet() const;

                    /**
                     * 获取<p>日志库 ID 。</p>
                     * @return LogStoreId <p>日志库 ID 。</p>
                     * 
                     */
                    std::string GetLogStoreId() const;

                    /**
                     * 设置<p>日志库 ID 。</p>
                     * @param _logStoreId <p>日志库 ID 。</p>
                     * 
                     */
                    void SetLogStoreId(const std::string& _logStoreId);

                    /**
                     * 判断参数 LogStoreId 是否已赋值
                     * @return LogStoreId 是否已赋值
                     * 
                     */
                    bool LogStoreIdHasBeenSet() const;

                    /**
                     * 获取<p>日志类型。取值有：</p><ul><li>l7-access-logs ：七层访问日志；</li><li>web-attack ：托管规则日志。</li></ul><p></p>
                     * @return LogType <p>日志类型。取值有：</p><ul><li>l7-access-logs ：七层访问日志；</li><li>web-attack ：托管规则日志。</li></ul><p></p>
                     * 
                     */
                    std::string GetLogType() const;

                    /**
                     * 设置<p>日志类型。取值有：</p><ul><li>l7-access-logs ：七层访问日志；</li><li>web-attack ：托管规则日志。</li></ul><p></p>
                     * @param _logType <p>日志类型。取值有：</p><ul><li>l7-access-logs ：七层访问日志；</li><li>web-attack ：托管规则日志。</li></ul><p></p>
                     * 
                     */
                    void SetLogType(const std::string& _logType);

                    /**
                     * 判断参数 LogType 是否已赋值
                     * @return LogType 是否已赋值
                     * 
                     */
                    bool LogTypeHasBeenSet() const;

                    /**
                     * 获取<p>数据区域。取值有：</p><ul><li>mainland ：中国大陆；</li><li>overseas ：全球（不含中国大陆）。</li></ul><p></p>
                     * @return Area <p>数据区域。取值有：</p><ul><li>mainland ：中国大陆；</li><li>overseas ：全球（不含中国大陆）。</li></ul><p></p>
                     * 
                     */
                    std::string GetArea() const;

                    /**
                     * 设置<p>数据区域。取值有：</p><ul><li>mainland ：中国大陆；</li><li>overseas ：全球（不含中国大陆）。</li></ul><p></p>
                     * @param _area <p>数据区域。取值有：</p><ul><li>mainland ：中国大陆；</li><li>overseas ：全球（不含中国大陆）。</li></ul><p></p>
                     * 
                     */
                    void SetArea(const std::string& _area);

                    /**
                     * 判断参数 Area 是否已赋值
                     * @return Area 是否已赋值
                     * 
                     */
                    bool AreaHasBeenSet() const;

                    /**
                     * 获取<p>日志库当前存储量，单位：<code>Byte</code> 。</p>
                     * @return UsedStorageSize <p>日志库当前存储量，单位：<code>Byte</code> 。</p>
                     * 
                     */
                    int64_t GetUsedStorageSize() const;

                    /**
                     * 设置<p>日志库当前存储量，单位：<code>Byte</code> 。</p>
                     * @param _usedStorageSize <p>日志库当前存储量，单位：<code>Byte</code> 。</p>
                     * 
                     */
                    void SetUsedStorageSize(const int64_t& _usedStorageSize);

                    /**
                     * 判断参数 UsedStorageSize 是否已赋值
                     * @return UsedStorageSize 是否已赋值
                     * 
                     */
                    bool UsedStorageSizeHasBeenSet() const;

                    /**
                     * 获取<p>日志库内日志留存时长，单位：天。取值有：</p><ul><li>31；</li><li>183；</li><li>365。</li></ul><p></p>
                     * @return RetentionDays <p>日志库内日志留存时长，单位：天。取值有：</p><ul><li>31；</li><li>183；</li><li>365。</li></ul><p></p>
                     * 
                     */
                    int64_t GetRetentionDays() const;

                    /**
                     * 设置<p>日志库内日志留存时长，单位：天。取值有：</p><ul><li>31；</li><li>183；</li><li>365。</li></ul><p></p>
                     * @param _retentionDays <p>日志库内日志留存时长，单位：天。取值有：</p><ul><li>31；</li><li>183；</li><li>365。</li></ul><p></p>
                     * 
                     */
                    void SetRetentionDays(const int64_t& _retentionDays);

                    /**
                     * 判断参数 RetentionDays 是否已赋值
                     * @return RetentionDays 是否已赋值
                     * 
                     */
                    bool RetentionDaysHasBeenSet() const;

                    /**
                     * 获取<p>日志库内日志来源明细列表。</p>
                     * @return DataSources <p>日志库内日志来源明细列表。</p>
                     * 
                     */
                    std::vector<LogStoreDataSource> GetDataSources() const;

                    /**
                     * 设置<p>日志库内日志来源明细列表。</p>
                     * @param _dataSources <p>日志库内日志来源明细列表。</p>
                     * 
                     */
                    void SetDataSources(const std::vector<LogStoreDataSource>& _dataSources);

                    /**
                     * 判断参数 DataSources 是否已赋值
                     * @return DataSources 是否已赋值
                     * 
                     */
                    bool DataSourcesHasBeenSet() const;

                    /**
                     * 获取<p>创建时间。</p>
                     * @return CreateTime <p>创建时间。</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间。</p>
                     * @param _createTime <p>创建时间。</p>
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
                     * 获取<p>更新时间。</p>
                     * @return UpdateTime <p>更新时间。</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间。</p>
                     * @param _updateTime <p>更新时间。</p>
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
                     * <p>日志库所属站点 ID 。</p>
                     */
                    std::string m_zoneId;
                    bool m_zoneIdHasBeenSet;

                    /**
                     * <p>日志库 ID 。</p>
                     */
                    std::string m_logStoreId;
                    bool m_logStoreIdHasBeenSet;

                    /**
                     * <p>日志类型。取值有：</p><ul><li>l7-access-logs ：七层访问日志；</li><li>web-attack ：托管规则日志。</li></ul><p></p>
                     */
                    std::string m_logType;
                    bool m_logTypeHasBeenSet;

                    /**
                     * <p>数据区域。取值有：</p><ul><li>mainland ：中国大陆；</li><li>overseas ：全球（不含中国大陆）。</li></ul><p></p>
                     */
                    std::string m_area;
                    bool m_areaHasBeenSet;

                    /**
                     * <p>日志库当前存储量，单位：<code>Byte</code> 。</p>
                     */
                    int64_t m_usedStorageSize;
                    bool m_usedStorageSizeHasBeenSet;

                    /**
                     * <p>日志库内日志留存时长，单位：天。取值有：</p><ul><li>31；</li><li>183；</li><li>365。</li></ul><p></p>
                     */
                    int64_t m_retentionDays;
                    bool m_retentionDaysHasBeenSet;

                    /**
                     * <p>日志库内日志来源明细列表。</p>
                     */
                    std::vector<LogStoreDataSource> m_dataSources;
                    bool m_dataSourcesHasBeenSet;

                    /**
                     * <p>创建时间。</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间。</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TEO_V20220901_MODEL_LOGSTORE_H_

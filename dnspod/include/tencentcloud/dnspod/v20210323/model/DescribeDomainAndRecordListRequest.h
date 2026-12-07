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

#ifndef TENCENTCLOUD_DNSPOD_V20210323_MODEL_DESCRIBEDOMAINANDRECORDLISTREQUEST_H_
#define TENCENTCLOUD_DNSPOD_V20210323_MODEL_DESCRIBEDOMAINANDRECORDLISTREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Dnspod
    {
        namespace V20210323
        {
            namespace Model
            {
                /**
                * DescribeDomainAndRecordList请求参数结构体
                */
                class DescribeDomainAndRecordListRequest : public AbstractModel
                {
                public:
                    DescribeDomainAndRecordListRequest();
                    ~DescribeDomainAndRecordListRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>搜索所有域名。AllDomain、GroupIdList、DomainList、DomainIdList 参数传任一个即可。优先级为：AllDomain &gt; GroupIdList  &gt; DomainList &gt; DomainIdList。</p>
                     * @return AllDomain <p>搜索所有域名。AllDomain、GroupIdList、DomainList、DomainIdList 参数传任一个即可。优先级为：AllDomain &gt; GroupIdList  &gt; DomainList &gt; DomainIdList。</p>
                     * 
                     */
                    std::string GetAllDomain() const;

                    /**
                     * 设置<p>搜索所有域名。AllDomain、GroupIdList、DomainList、DomainIdList 参数传任一个即可。优先级为：AllDomain &gt; GroupIdList  &gt; DomainList &gt; DomainIdList。</p>
                     * @param _allDomain <p>搜索所有域名。AllDomain、GroupIdList、DomainList、DomainIdList 参数传任一个即可。优先级为：AllDomain &gt; GroupIdList  &gt; DomainList &gt; DomainIdList。</p>
                     * 
                     */
                    void SetAllDomain(const std::string& _allDomain);

                    /**
                     * 判断参数 AllDomain 是否已赋值
                     * @return AllDomain 是否已赋值
                     * 
                     */
                    bool AllDomainHasBeenSet() const;

                    /**
                     * 获取<p>要搜索的域名列表。</p>
                     * @return DomainList <p>要搜索的域名列表。</p>
                     * 
                     */
                    std::vector<std::string> GetDomainList() const;

                    /**
                     * 设置<p>要搜索的域名列表。</p>
                     * @param _domainList <p>要搜索的域名列表。</p>
                     * 
                     */
                    void SetDomainList(const std::vector<std::string>& _domainList);

                    /**
                     * 判断参数 DomainList 是否已赋值
                     * @return DomainList 是否已赋值
                     * 
                     */
                    bool DomainListHasBeenSet() const;

                    /**
                     * 获取<p>要搜索的域名 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/56173">DescribeDomain</a></p>
                     * @return DomainIdList <p>要搜索的域名 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/56173">DescribeDomain</a></p>
                     * 
                     */
                    std::vector<uint64_t> GetDomainIdList() const;

                    /**
                     * 设置<p>要搜索的域名 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/56173">DescribeDomain</a></p>
                     * @param _domainIdList <p>要搜索的域名 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/56173">DescribeDomain</a></p>
                     * 
                     */
                    void SetDomainIdList(const std::vector<uint64_t>& _domainIdList);

                    /**
                     * 判断参数 DomainIdList 是否已赋值
                     * @return DomainIdList 是否已赋值
                     * 
                     */
                    bool DomainIdListHasBeenSet() const;

                    /**
                     * 获取<p>要搜索的域名分组 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/80523">DescribeDomainGroupList</a></p>
                     * @return GroupIdList <p>要搜索的域名分组 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/80523">DescribeDomainGroupList</a></p>
                     * 
                     */
                    std::vector<uint64_t> GetGroupIdList() const;

                    /**
                     * 设置<p>要搜索的域名分组 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/80523">DescribeDomainGroupList</a></p>
                     * @param _groupIdList <p>要搜索的域名分组 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/80523">DescribeDomainGroupList</a></p>
                     * 
                     */
                    void SetGroupIdList(const std::vector<uint64_t>& _groupIdList);

                    /**
                     * 判断参数 GroupIdList 是否已赋值
                     * @return GroupIdList 是否已赋值
                     * 
                     */
                    bool GroupIdListHasBeenSet() const;

                    /**
                     * 获取<p>记录类型筛选</p>
                     * @return RecordType <p>记录类型筛选</p>
                     * 
                     */
                    std::string GetRecordType() const;

                    /**
                     * 设置<p>记录类型筛选</p>
                     * @param _recordType <p>记录类型筛选</p>
                     * 
                     */
                    void SetRecordType(const std::string& _recordType);

                    /**
                     * 判断参数 RecordType 是否已赋值
                     * @return RecordType 是否已赋值
                     * 
                     */
                    bool RecordTypeHasBeenSet() const;

                    /**
                     * 获取<p>子域名筛选</p>
                     * @return SubKeyword <p>子域名筛选</p>
                     * 
                     */
                    std::string GetSubKeyword() const;

                    /**
                     * 设置<p>子域名筛选</p>
                     * @param _subKeyword <p>子域名筛选</p>
                     * 
                     */
                    void SetSubKeyword(const std::string& _subKeyword);

                    /**
                     * 判断参数 SubKeyword 是否已赋值
                     * @return SubKeyword 是否已赋值
                     * 
                     */
                    bool SubKeywordHasBeenSet() const;

                    /**
                     * 获取<p>记录值筛选</p>
                     * @return ValueKeyword <p>记录值筛选</p>
                     * 
                     */
                    std::string GetValueKeyword() const;

                    /**
                     * 设置<p>记录值筛选</p>
                     * @param _valueKeyword <p>记录值筛选</p>
                     * 
                     */
                    void SetValueKeyword(const std::string& _valueKeyword);

                    /**
                     * 判断参数 ValueKeyword 是否已赋值
                     * @return ValueKeyword 是否已赋值
                     * 
                     */
                    bool ValueKeywordHasBeenSet() const;

                    /**
                     * 获取<p>线路筛选</p>
                     * @return Area <p>线路筛选</p>
                     * 
                     */
                    std::string GetArea() const;

                    /**
                     * 设置<p>线路筛选</p>
                     * @param _area <p>线路筛选</p>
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
                     * 获取<p>备注筛选</p>
                     * @return Remark <p>备注筛选</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>备注筛选</p>
                     * @param _remark <p>备注筛选</p>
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
                     * 获取<p>记录状态筛选<br>1：正常<br>0：暂停</p>
                     * @return Enabled <p>记录状态筛选<br>1：正常<br>0：暂停</p>
                     * 
                     */
                    std::string GetEnabled() const;

                    /**
                     * 设置<p>记录状态筛选<br>1：正常<br>0：暂停</p>
                     * @param _enabled <p>记录状态筛选<br>1：正常<br>0：暂停</p>
                     * 
                     */
                    void SetEnabled(const std::string& _enabled);

                    /**
                     * 判断参数 Enabled 是否已赋值
                     * @return Enabled 是否已赋值
                     * 
                     */
                    bool EnabledHasBeenSet() const;

                private:

                    /**
                     * <p>搜索所有域名。AllDomain、GroupIdList、DomainList、DomainIdList 参数传任一个即可。优先级为：AllDomain &gt; GroupIdList  &gt; DomainList &gt; DomainIdList。</p>
                     */
                    std::string m_allDomain;
                    bool m_allDomainHasBeenSet;

                    /**
                     * <p>要搜索的域名列表。</p>
                     */
                    std::vector<std::string> m_domainList;
                    bool m_domainListHasBeenSet;

                    /**
                     * <p>要搜索的域名 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/56173">DescribeDomain</a></p>
                     */
                    std::vector<uint64_t> m_domainIdList;
                    bool m_domainIdListHasBeenSet;

                    /**
                     * <p>要搜索的域名分组 ID 列表。</p><p>取值参考：<a href="https://cloud.tencent.com/document/api/1427/80523">DescribeDomainGroupList</a></p>
                     */
                    std::vector<uint64_t> m_groupIdList;
                    bool m_groupIdListHasBeenSet;

                    /**
                     * <p>记录类型筛选</p>
                     */
                    std::string m_recordType;
                    bool m_recordTypeHasBeenSet;

                    /**
                     * <p>子域名筛选</p>
                     */
                    std::string m_subKeyword;
                    bool m_subKeywordHasBeenSet;

                    /**
                     * <p>记录值筛选</p>
                     */
                    std::string m_valueKeyword;
                    bool m_valueKeywordHasBeenSet;

                    /**
                     * <p>线路筛选</p>
                     */
                    std::string m_area;
                    bool m_areaHasBeenSet;

                    /**
                     * <p>备注筛选</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>记录状态筛选<br>1：正常<br>0：暂停</p>
                     */
                    std::string m_enabled;
                    bool m_enabledHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DNSPOD_V20210323_MODEL_DESCRIBEDOMAINANDRECORDLISTREQUEST_H_

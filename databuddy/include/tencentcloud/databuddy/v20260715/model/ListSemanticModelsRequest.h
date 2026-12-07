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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/OrderBy.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListSemanticModels请求参数结构体
                */
                class ListSemanticModelsRequest : public AbstractModel
                {
                public:
                    ListSemanticModelsRequest();
                    ~ListSemanticModelsRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间ID</p>
                     * @return WorkspaceId <p>工作空间ID</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间ID</p>
                     * @param _workspaceId <p>工作空间ID</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>模型ID列表，通过ListSemanticModels接口获取</p>
                     * @return IdList <p>模型ID列表，通过ListSemanticModels接口获取</p>
                     * 
                     */
                    std::vector<std::string> GetIdList() const;

                    /**
                     * 设置<p>模型ID列表，通过ListSemanticModels接口获取</p>
                     * @param _idList <p>模型ID列表，通过ListSemanticModels接口获取</p>
                     * 
                     */
                    void SetIdList(const std::vector<std::string>& _idList);

                    /**
                     * 判断参数 IdList 是否已赋值
                     * @return IdList 是否已赋值
                     * 
                     */
                    bool IdListHasBeenSet() const;

                    /**
                     * 获取<p>【已废弃，请改用 Keyword】为兼容存量调用方保留，与 Keyword 同时传时以 Keyword 为准</p><p>关键词</p>
                     * @return KeyWord <p>【已废弃，请改用 Keyword】为兼容存量调用方保留，与 Keyword 同时传时以 Keyword 为准</p><p>关键词</p>
                     * 
                     */
                    std::string GetKeyWord() const;

                    /**
                     * 设置<p>【已废弃，请改用 Keyword】为兼容存量调用方保留，与 Keyword 同时传时以 Keyword 为准</p><p>关键词</p>
                     * @param _keyWord <p>【已废弃，请改用 Keyword】为兼容存量调用方保留，与 Keyword 同时传时以 Keyword 为准</p><p>关键词</p>
                     * 
                     */
                    void SetKeyWord(const std::string& _keyWord);

                    /**
                     * 判断参数 KeyWord 是否已赋值
                     * @return KeyWord 是否已赋值
                     * 
                     */
                    bool KeyWordHasBeenSet() const;

                    /**
                     * 获取<p>关键词</p><p>规范拼写，替代 KeyWord；与 KeyWord 同时传时以本字段为准</p>
                     * @return Keyword <p>关键词</p><p>规范拼写，替代 KeyWord；与 KeyWord 同时传时以本字段为准</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>关键词</p><p>规范拼写，替代 KeyWord；与 KeyWord 同时传时以本字段为准</p>
                     * @param _keyword <p>关键词</p><p>规范拼写，替代 KeyWord；与 KeyWord 同时传时以本字段为准</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>负责人列表</p>
                     * @return OwnerList <p>负责人列表</p>
                     * 
                     */
                    std::vector<std::string> GetOwnerList() const;

                    /**
                     * 设置<p>负责人列表</p>
                     * @param _ownerList <p>负责人列表</p>
                     * 
                     */
                    void SetOwnerList(const std::vector<std::string>& _ownerList);

                    /**
                     * 判断参数 OwnerList 是否已赋值
                     * @return OwnerList 是否已赋值
                     * 
                     */
                    bool OwnerListHasBeenSet() const;

                    /**
                     * 获取<p>更新人列表</p>
                     * @return UpdateUserList <p>更新人列表</p>
                     * 
                     */
                    std::vector<std::string> GetUpdateUserList() const;

                    /**
                     * 设置<p>更新人列表</p>
                     * @param _updateUserList <p>更新人列表</p>
                     * 
                     */
                    void SetUpdateUserList(const std::vector<std::string>& _updateUserList);

                    /**
                     * 判断参数 UpdateUserList 是否已赋值
                     * @return UpdateUserList 是否已赋值
                     * 
                     */
                    bool UpdateUserListHasBeenSet() const;

                    /**
                     * 获取<p>开始更新时间</p>
                     * @return StartUpdateTime <p>开始更新时间</p>
                     * 
                     */
                    std::string GetStartUpdateTime() const;

                    /**
                     * 设置<p>开始更新时间</p>
                     * @param _startUpdateTime <p>开始更新时间</p>
                     * 
                     */
                    void SetStartUpdateTime(const std::string& _startUpdateTime);

                    /**
                     * 判断参数 StartUpdateTime 是否已赋值
                     * @return StartUpdateTime 是否已赋值
                     * 
                     */
                    bool StartUpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>结束更新时间</p>
                     * @return EndUpdateTime <p>结束更新时间</p>
                     * 
                     */
                    std::string GetEndUpdateTime() const;

                    /**
                     * 设置<p>结束更新时间</p>
                     * @param _endUpdateTime <p>结束更新时间</p>
                     * 
                     */
                    void SetEndUpdateTime(const std::string& _endUpdateTime);

                    /**
                     * 判断参数 EndUpdateTime 是否已赋值
                     * @return EndUpdateTime 是否已赋值
                     * 
                     */
                    bool EndUpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>元数据状态列表</p>
                     * @return MetadataStatusList <p>元数据状态列表</p>
                     * 
                     */
                    std::vector<int64_t> GetMetadataStatusList() const;

                    /**
                     * 设置<p>元数据状态列表</p>
                     * @param _metadataStatusList <p>元数据状态列表</p>
                     * 
                     */
                    void SetMetadataStatusList(const std::vector<int64_t>& _metadataStatusList);

                    /**
                     * 判断参数 MetadataStatusList 是否已赋值
                     * @return MetadataStatusList 是否已赋值
                     * 
                     */
                    bool MetadataStatusListHasBeenSet() const;

                    /**
                     * 获取<p>排序方式</p>
                     * @return OrderByUpdateTime <p>排序方式</p>
                     * 
                     */
                    std::string GetOrderByUpdateTime() const;

                    /**
                     * 设置<p>排序方式</p>
                     * @param _orderByUpdateTime <p>排序方式</p>
                     * 
                     */
                    void SetOrderByUpdateTime(const std::string& _orderByUpdateTime);

                    /**
                     * 判断参数 OrderByUpdateTime 是否已赋值
                     * @return OrderByUpdateTime 是否已赋值
                     * 
                     */
                    bool OrderByUpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>页码</p><p>页码，从 1 开始</p>
                     * @return PageNumber <p>页码</p><p>页码，从 1 开始</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>页码</p><p>页码，从 1 开始</p>
                     * @param _pageNumber <p>页码</p><p>页码，从 1 开始</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>每页大小</p><p>每页返回条数，取值范围 [10, 200]，默认 10</p>
                     * @return PageSize <p>每页大小</p><p>每页返回条数，取值范围 [10, 200]，默认 10</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>每页大小</p><p>每页返回条数，取值范围 [10, 200]，默认 10</p>
                     * @param _pageSize <p>每页大小</p><p>每页返回条数，取值范围 [10, 200]，默认 10</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>数据源 ID 筛选，关联 t_source.datasource_id（不传=不参与筛选），可通过ListConnections接口获取</p>
                     * @return DatasourceId <p>数据源 ID 筛选，关联 t_source.datasource_id（不传=不参与筛选），可通过ListConnections接口获取</p>
                     * 
                     */
                    std::string GetDatasourceId() const;

                    /**
                     * 设置<p>数据源 ID 筛选，关联 t_source.datasource_id（不传=不参与筛选），可通过ListConnections接口获取</p>
                     * @param _datasourceId <p>数据源 ID 筛选，关联 t_source.datasource_id（不传=不参与筛选），可通过ListConnections接口获取</p>
                     * 
                     */
                    void SetDatasourceId(const std::string& _datasourceId);

                    /**
                     * 判断参数 DatasourceId 是否已赋值
                     * @return DatasourceId 是否已赋值
                     * 
                     */
                    bool DatasourceIdHasBeenSet() const;

                    /**
                     * 获取<p>筛选未关联任何数据源的语义模型（DatasourceId 为空且 FilterNullDatasource=true 时生效）</p>
                     * @return FilterNullDatasource <p>筛选未关联任何数据源的语义模型（DatasourceId 为空且 FilterNullDatasource=true 时生效）</p>
                     * 
                     */
                    bool GetFilterNullDatasource() const;

                    /**
                     * 设置<p>筛选未关联任何数据源的语义模型（DatasourceId 为空且 FilterNullDatasource=true 时生效）</p>
                     * @param _filterNullDatasource <p>筛选未关联任何数据源的语义模型（DatasourceId 为空且 FilterNullDatasource=true 时生效）</p>
                     * 
                     */
                    void SetFilterNullDatasource(const bool& _filterNullDatasource);

                    /**
                     * 判断参数 FilterNullDatasource 是否已赋值
                     * @return FilterNullDatasource 是否已赋值
                     * 
                     */
                    bool FilterNullDatasourceHasBeenSet() const;

                    /**
                     * 获取<p>目录来源筛选，可选，取值: METALAKE / SETATS（非法取值报 InvalidParameterValue）。按语义模型主表（main_source_id 对应 t_source 行）的 table_type 过滤，与 SemanticModelVO.CatalogSource 归一规则一致：SETATS 仅匹配主表非直连且 table_type = 'SETATS' 的模型；METALAKE 匹配主表非直连且 table_type 非 'SETATS'（含存量空/脏 table_type 兜底）的模型；直连主表 / 无主表（含主表为逻辑视图）的模型不匹配任何 CatalogSource 筛选值。不传或空串表示不参与筛选</p>
                     * @return CatalogSource <p>目录来源筛选，可选，取值: METALAKE / SETATS（非法取值报 InvalidParameterValue）。按语义模型主表（main_source_id 对应 t_source 行）的 table_type 过滤，与 SemanticModelVO.CatalogSource 归一规则一致：SETATS 仅匹配主表非直连且 table_type = 'SETATS' 的模型；METALAKE 匹配主表非直连且 table_type 非 'SETATS'（含存量空/脏 table_type 兜底）的模型；直连主表 / 无主表（含主表为逻辑视图）的模型不匹配任何 CatalogSource 筛选值。不传或空串表示不参与筛选</p>
                     * 
                     */
                    std::string GetCatalogSource() const;

                    /**
                     * 设置<p>目录来源筛选，可选，取值: METALAKE / SETATS（非法取值报 InvalidParameterValue）。按语义模型主表（main_source_id 对应 t_source 行）的 table_type 过滤，与 SemanticModelVO.CatalogSource 归一规则一致：SETATS 仅匹配主表非直连且 table_type = 'SETATS' 的模型；METALAKE 匹配主表非直连且 table_type 非 'SETATS'（含存量空/脏 table_type 兜底）的模型；直连主表 / 无主表（含主表为逻辑视图）的模型不匹配任何 CatalogSource 筛选值。不传或空串表示不参与筛选</p>
                     * @param _catalogSource <p>目录来源筛选，可选，取值: METALAKE / SETATS（非法取值报 InvalidParameterValue）。按语义模型主表（main_source_id 对应 t_source 行）的 table_type 过滤，与 SemanticModelVO.CatalogSource 归一规则一致：SETATS 仅匹配主表非直连且 table_type = 'SETATS' 的模型；METALAKE 匹配主表非直连且 table_type 非 'SETATS'（含存量空/脏 table_type 兜底）的模型；直连主表 / 无主表（含主表为逻辑视图）的模型不匹配任何 CatalogSource 筛选值。不传或空串表示不参与筛选</p>
                     * 
                     */
                    void SetCatalogSource(const std::string& _catalogSource);

                    /**
                     * 判断参数 CatalogSource 是否已赋值
                     * @return CatalogSource 是否已赋值
                     * 
                     */
                    bool CatalogSourceHasBeenSet() const;

                    /**
                     * 获取<p>仅筛选未关联任何业务域的语义模型，默认 false。模型标签未命中任何存活业务域标签。true 时忽略 DomainIdList（两者互斥）</p>
                     * @return OrphanOnly <p>仅筛选未关联任何业务域的语义模型，默认 false。模型标签未命中任何存活业务域标签。true 时忽略 DomainIdList（两者互斥）</p>
                     * 
                     */
                    bool GetOrphanOnly() const;

                    /**
                     * 设置<p>仅筛选未关联任何业务域的语义模型，默认 false。模型标签未命中任何存活业务域标签。true 时忽略 DomainIdList（两者互斥）</p>
                     * @param _orphanOnly <p>仅筛选未关联任何业务域的语义模型，默认 false。模型标签未命中任何存活业务域标签。true 时忽略 DomainIdList（两者互斥）</p>
                     * 
                     */
                    void SetOrphanOnly(const bool& _orphanOnly);

                    /**
                     * 判断参数 OrphanOnly 是否已赋值
                     * @return OrphanOnly 是否已赋值
                     * 
                     */
                    bool OrphanOnlyHasBeenSet() const;

                    /**
                     * 获取<p>业务域 ID 列表，按业务域筛选。传入后通过业务域关联的标签反查命中的语义模型 ID 集合，与入参的 IdList 取并集进行查询。业务域 ID 可通过 wedata 云 API 的 ListOntologyDomains 接口获取</p>
                     * @return DomainIdList <p>业务域 ID 列表，按业务域筛选。传入后通过业务域关联的标签反查命中的语义模型 ID 集合，与入参的 IdList 取并集进行查询。业务域 ID 可通过 wedata 云 API 的 ListOntologyDomains 接口获取</p>
                     * 
                     */
                    std::vector<int64_t> GetDomainIdList() const;

                    /**
                     * 设置<p>业务域 ID 列表，按业务域筛选。传入后通过业务域关联的标签反查命中的语义模型 ID 集合，与入参的 IdList 取并集进行查询。业务域 ID 可通过 wedata 云 API 的 ListOntologyDomains 接口获取</p>
                     * @param _domainIdList <p>业务域 ID 列表，按业务域筛选。传入后通过业务域关联的标签反查命中的语义模型 ID 集合，与入参的 IdList 取并集进行查询。业务域 ID 可通过 wedata 云 API 的 ListOntologyDomains 接口获取</p>
                     * 
                     */
                    void SetDomainIdList(const std::vector<int64_t>& _domainIdList);

                    /**
                     * 判断参数 DomainIdList 是否已赋值
                     * @return DomainIdList 是否已赋值
                     * 
                     */
                    bool DomainIdListHasBeenSet() const;

                    /**
                     * 获取<p>多字段排序参数列表，数组顺序即排序优先级，同一个 Name 不得重复。Name 当前仅支持 UpdateTime-按更新时间排序；Direction 取值：Asc-升序，Desc-降序。与 OrderByUpdateTime 同时传入时以 OrderBys 为准</p>
                     * @return OrderBys <p>多字段排序参数列表，数组顺序即排序优先级，同一个 Name 不得重复。Name 当前仅支持 UpdateTime-按更新时间排序；Direction 取值：Asc-升序，Desc-降序。与 OrderByUpdateTime 同时传入时以 OrderBys 为准</p>
                     * 
                     */
                    std::vector<OrderBy> GetOrderBys() const;

                    /**
                     * 设置<p>多字段排序参数列表，数组顺序即排序优先级，同一个 Name 不得重复。Name 当前仅支持 UpdateTime-按更新时间排序；Direction 取值：Asc-升序，Desc-降序。与 OrderByUpdateTime 同时传入时以 OrderBys 为准</p>
                     * @param _orderBys <p>多字段排序参数列表，数组顺序即排序优先级，同一个 Name 不得重复。Name 当前仅支持 UpdateTime-按更新时间排序；Direction 取值：Asc-升序，Desc-降序。与 OrderByUpdateTime 同时传入时以 OrderBys 为准</p>
                     * 
                     */
                    void SetOrderBys(const std::vector<OrderBy>& _orderBys);

                    /**
                     * 判断参数 OrderBys 是否已赋值
                     * @return OrderBys 是否已赋值
                     * 
                     */
                    bool OrderBysHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间ID</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>模型ID列表，通过ListSemanticModels接口获取</p>
                     */
                    std::vector<std::string> m_idList;
                    bool m_idListHasBeenSet;

                    /**
                     * <p>【已废弃，请改用 Keyword】为兼容存量调用方保留，与 Keyword 同时传时以 Keyword 为准</p><p>关键词</p>
                     */
                    std::string m_keyWord;
                    bool m_keyWordHasBeenSet;

                    /**
                     * <p>关键词</p><p>规范拼写，替代 KeyWord；与 KeyWord 同时传时以本字段为准</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>负责人列表</p>
                     */
                    std::vector<std::string> m_ownerList;
                    bool m_ownerListHasBeenSet;

                    /**
                     * <p>更新人列表</p>
                     */
                    std::vector<std::string> m_updateUserList;
                    bool m_updateUserListHasBeenSet;

                    /**
                     * <p>开始更新时间</p>
                     */
                    std::string m_startUpdateTime;
                    bool m_startUpdateTimeHasBeenSet;

                    /**
                     * <p>结束更新时间</p>
                     */
                    std::string m_endUpdateTime;
                    bool m_endUpdateTimeHasBeenSet;

                    /**
                     * <p>元数据状态列表</p>
                     */
                    std::vector<int64_t> m_metadataStatusList;
                    bool m_metadataStatusListHasBeenSet;

                    /**
                     * <p>排序方式</p>
                     */
                    std::string m_orderByUpdateTime;
                    bool m_orderByUpdateTimeHasBeenSet;

                    /**
                     * <p>页码</p><p>页码，从 1 开始</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>每页大小</p><p>每页返回条数，取值范围 [10, 200]，默认 10</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>数据源 ID 筛选，关联 t_source.datasource_id（不传=不参与筛选），可通过ListConnections接口获取</p>
                     */
                    std::string m_datasourceId;
                    bool m_datasourceIdHasBeenSet;

                    /**
                     * <p>筛选未关联任何数据源的语义模型（DatasourceId 为空且 FilterNullDatasource=true 时生效）</p>
                     */
                    bool m_filterNullDatasource;
                    bool m_filterNullDatasourceHasBeenSet;

                    /**
                     * <p>目录来源筛选，可选，取值: METALAKE / SETATS（非法取值报 InvalidParameterValue）。按语义模型主表（main_source_id 对应 t_source 行）的 table_type 过滤，与 SemanticModelVO.CatalogSource 归一规则一致：SETATS 仅匹配主表非直连且 table_type = 'SETATS' 的模型；METALAKE 匹配主表非直连且 table_type 非 'SETATS'（含存量空/脏 table_type 兜底）的模型；直连主表 / 无主表（含主表为逻辑视图）的模型不匹配任何 CatalogSource 筛选值。不传或空串表示不参与筛选</p>
                     */
                    std::string m_catalogSource;
                    bool m_catalogSourceHasBeenSet;

                    /**
                     * <p>仅筛选未关联任何业务域的语义模型，默认 false。模型标签未命中任何存活业务域标签。true 时忽略 DomainIdList（两者互斥）</p>
                     */
                    bool m_orphanOnly;
                    bool m_orphanOnlyHasBeenSet;

                    /**
                     * <p>业务域 ID 列表，按业务域筛选。传入后通过业务域关联的标签反查命中的语义模型 ID 集合，与入参的 IdList 取并集进行查询。业务域 ID 可通过 wedata 云 API 的 ListOntologyDomains 接口获取</p>
                     */
                    std::vector<int64_t> m_domainIdList;
                    bool m_domainIdListHasBeenSet;

                    /**
                     * <p>多字段排序参数列表，数组顺序即排序优先级，同一个 Name 不得重复。Name 当前仅支持 UpdateTime-按更新时间排序；Direction 取值：Asc-升序，Desc-降序。与 OrderByUpdateTime 同时传入时以 OrderBys 为准</p>
                     */
                    std::vector<OrderBy> m_orderBys;
                    bool m_orderBysHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTSEMANTICMODELSREQUEST_H_

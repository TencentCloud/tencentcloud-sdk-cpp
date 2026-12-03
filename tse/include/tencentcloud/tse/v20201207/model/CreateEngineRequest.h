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

#ifndef TENCENTCLOUD_TSE_V20201207_MODEL_CREATEENGINEREQUEST_H_
#define TENCENTCLOUD_TSE_V20201207_MODEL_CREATEENGINEREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/tse/v20201207/model/ApolloEnvParam.h>
#include <tencentcloud/tse/v20201207/model/InstanceTagInfo.h>
#include <tencentcloud/tse/v20201207/model/EngineAdmin.h>
#include <tencentcloud/tse/v20201207/model/EngineRegionInfo.h>
#include <tencentcloud/tse/v20201207/model/StorageOption.h>
#include <tencentcloud/tse/v20201207/model/ZooKeeperConfigInfo.h>


namespace TencentCloud
{
    namespace Tse
    {
        namespace V20201207
        {
            namespace Model
            {
                /**
                * CreateEngine请求参数结构体
                */
                class CreateEngineRequest : public AbstractModel
                {
                public:
                    CreateEngineRequest();
                    ~CreateEngineRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>引擎类型。参考值：</p><ul><li>zookeeper</li><li>nacos</li><li>consul</li><li>apollo</li><li>eureka</li><li>polaris</li></ul>
                     * @return EngineType <p>引擎类型。参考值：</p><ul><li>zookeeper</li><li>nacos</li><li>consul</li><li>apollo</li><li>eureka</li><li>polaris</li></ul>
                     * 
                     */
                    std::string GetEngineType() const;

                    /**
                     * 设置<p>引擎类型。参考值：</p><ul><li>zookeeper</li><li>nacos</li><li>consul</li><li>apollo</li><li>eureka</li><li>polaris</li></ul>
                     * @param _engineType <p>引擎类型。参考值：</p><ul><li>zookeeper</li><li>nacos</li><li>consul</li><li>apollo</li><li>eureka</li><li>polaris</li></ul>
                     * 
                     */
                    void SetEngineType(const std::string& _engineType);

                    /**
                     * 判断参数 EngineType 是否已赋值
                     * @return EngineType 是否已赋值
                     * 
                     */
                    bool EngineTypeHasBeenSet() const;

                    /**
                     * 获取<p>引擎的开源版本。每种引擎支持的开源版本不同，请参考产品文档或者控制台购买页</p>
                     * @return EngineVersion <p>引擎的开源版本。每种引擎支持的开源版本不同，请参考产品文档或者控制台购买页</p>
                     * 
                     */
                    std::string GetEngineVersion() const;

                    /**
                     * 设置<p>引擎的开源版本。每种引擎支持的开源版本不同，请参考产品文档或者控制台购买页</p>
                     * @param _engineVersion <p>引擎的开源版本。每种引擎支持的开源版本不同，请参考产品文档或者控制台购买页</p>
                     * 
                     */
                    void SetEngineVersion(const std::string& _engineVersion);

                    /**
                     * 判断参数 EngineVersion 是否已赋值
                     * @return EngineVersion 是否已赋值
                     * 
                     */
                    bool EngineVersionHasBeenSet() const;

                    /**
                     * 获取<p>引擎的产品版本。参考值：</p><ul><li>STANDARD： 标准版</li><li>PROFESSIONAL: 专业版（Zookeeper）/企业版（PolarisMesh）</li></ul><p>引擎各版本及可选择的规格、节点数说明：<br>apollo - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：1，2，3，4，5</p><p>eureka - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：3，4，5</p><p>polarismesh - STANDARD版本<br>规格列表：NUM50、NUM100、NUM200、NUM500、NUM1000、NUM5000、NUM10000、NUM50000</p><p>兼容原spec-xxxxxx形式的规格ID</p>
                     * @return EngineProductVersion <p>引擎的产品版本。参考值：</p><ul><li>STANDARD： 标准版</li><li>PROFESSIONAL: 专业版（Zookeeper）/企业版（PolarisMesh）</li></ul><p>引擎各版本及可选择的规格、节点数说明：<br>apollo - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：1，2，3，4，5</p><p>eureka - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：3，4，5</p><p>polarismesh - STANDARD版本<br>规格列表：NUM50、NUM100、NUM200、NUM500、NUM1000、NUM5000、NUM10000、NUM50000</p><p>兼容原spec-xxxxxx形式的规格ID</p>
                     * 
                     */
                    std::string GetEngineProductVersion() const;

                    /**
                     * 设置<p>引擎的产品版本。参考值：</p><ul><li>STANDARD： 标准版</li><li>PROFESSIONAL: 专业版（Zookeeper）/企业版（PolarisMesh）</li></ul><p>引擎各版本及可选择的规格、节点数说明：<br>apollo - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：1，2，3，4，5</p><p>eureka - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：3，4，5</p><p>polarismesh - STANDARD版本<br>规格列表：NUM50、NUM100、NUM200、NUM500、NUM1000、NUM5000、NUM10000、NUM50000</p><p>兼容原spec-xxxxxx形式的规格ID</p>
                     * @param _engineProductVersion <p>引擎的产品版本。参考值：</p><ul><li>STANDARD： 标准版</li><li>PROFESSIONAL: 专业版（Zookeeper）/企业版（PolarisMesh）</li></ul><p>引擎各版本及可选择的规格、节点数说明：<br>apollo - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：1，2，3，4，5</p><p>eureka - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：3，4，5</p><p>polarismesh - STANDARD版本<br>规格列表：NUM50、NUM100、NUM200、NUM500、NUM1000、NUM5000、NUM10000、NUM50000</p><p>兼容原spec-xxxxxx形式的规格ID</p>
                     * 
                     */
                    void SetEngineProductVersion(const std::string& _engineProductVersion);

                    /**
                     * 判断参数 EngineProductVersion 是否已赋值
                     * @return EngineProductVersion 是否已赋值
                     * 
                     */
                    bool EngineProductVersionHasBeenSet() const;

                    /**
                     * 获取<p>引擎所在地域。参考值说明：<br>中国区 参考值：</p><ul><li>ap-guangzhou：广州</li><li>ap-beijing：北京</li><li>ap-chengdu：成都</li><li>ap-chongqing：重庆</li><li>ap-nanjing：南京</li><li>ap-shanghai：上海</li><li>ap-hongkong：香港</li><li>ap-taipei：台北<br>亚太区 参考值：</li><li>ap-jakarta：雅加达</li><li>ap-singapore：新加坡<br>北美区 参考值</li><li>na-siliconvalley：硅谷</li><li>na-ashburn: 弗吉尼亚<br>金融专区 参考值</li><li>ap-beijing-fsi：北京金融</li><li>ap-shanghai-fsi：上海金融</li><li>ap-shenzhen-fsi：深圳金融</li></ul>
                     * @return EngineRegion <p>引擎所在地域。参考值说明：<br>中国区 参考值：</p><ul><li>ap-guangzhou：广州</li><li>ap-beijing：北京</li><li>ap-chengdu：成都</li><li>ap-chongqing：重庆</li><li>ap-nanjing：南京</li><li>ap-shanghai：上海</li><li>ap-hongkong：香港</li><li>ap-taipei：台北<br>亚太区 参考值：</li><li>ap-jakarta：雅加达</li><li>ap-singapore：新加坡<br>北美区 参考值</li><li>na-siliconvalley：硅谷</li><li>na-ashburn: 弗吉尼亚<br>金融专区 参考值</li><li>ap-beijing-fsi：北京金融</li><li>ap-shanghai-fsi：上海金融</li><li>ap-shenzhen-fsi：深圳金融</li></ul>
                     * 
                     */
                    std::string GetEngineRegion() const;

                    /**
                     * 设置<p>引擎所在地域。参考值说明：<br>中国区 参考值：</p><ul><li>ap-guangzhou：广州</li><li>ap-beijing：北京</li><li>ap-chengdu：成都</li><li>ap-chongqing：重庆</li><li>ap-nanjing：南京</li><li>ap-shanghai：上海</li><li>ap-hongkong：香港</li><li>ap-taipei：台北<br>亚太区 参考值：</li><li>ap-jakarta：雅加达</li><li>ap-singapore：新加坡<br>北美区 参考值</li><li>na-siliconvalley：硅谷</li><li>na-ashburn: 弗吉尼亚<br>金融专区 参考值</li><li>ap-beijing-fsi：北京金融</li><li>ap-shanghai-fsi：上海金融</li><li>ap-shenzhen-fsi：深圳金融</li></ul>
                     * @param _engineRegion <p>引擎所在地域。参考值说明：<br>中国区 参考值：</p><ul><li>ap-guangzhou：广州</li><li>ap-beijing：北京</li><li>ap-chengdu：成都</li><li>ap-chongqing：重庆</li><li>ap-nanjing：南京</li><li>ap-shanghai：上海</li><li>ap-hongkong：香港</li><li>ap-taipei：台北<br>亚太区 参考值：</li><li>ap-jakarta：雅加达</li><li>ap-singapore：新加坡<br>北美区 参考值</li><li>na-siliconvalley：硅谷</li><li>na-ashburn: 弗吉尼亚<br>金融专区 参考值</li><li>ap-beijing-fsi：北京金融</li><li>ap-shanghai-fsi：上海金融</li><li>ap-shenzhen-fsi：深圳金融</li></ul>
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
                     * 获取<p>引擎名称。参考值：</p><ul><li>eurek-test</li></ul>
                     * @return EngineName <p>引擎名称。参考值：</p><ul><li>eurek-test</li></ul>
                     * 
                     */
                    std::string GetEngineName() const;

                    /**
                     * 设置<p>引擎名称。参考值：</p><ul><li>eurek-test</li></ul>
                     * @param _engineName <p>引擎名称。参考值：</p><ul><li>eurek-test</li></ul>
                     * 
                     */
                    void SetEngineName(const std::string& _engineName);

                    /**
                     * 判断参数 EngineName 是否已赋值
                     * @return EngineName 是否已赋值
                     * 
                     */
                    bool EngineNameHasBeenSet() const;

                    /**
                     * 获取<p>付费类型。参考值：</p><ul><li>0：后付费</li><li>1：预付费（接口暂不支持创建预付费实例）</li></ul>
                     * @return TradeType <p>付费类型。参考值：</p><ul><li>0：后付费</li><li>1：预付费（接口暂不支持创建预付费实例）</li></ul>
                     * 
                     */
                    int64_t GetTradeType() const;

                    /**
                     * 设置<p>付费类型。参考值：</p><ul><li>0：后付费</li><li>1：预付费（接口暂不支持创建预付费实例）</li></ul>
                     * @param _tradeType <p>付费类型。参考值：</p><ul><li>0：后付费</li><li>1：预付费（接口暂不支持创建预付费实例）</li></ul>
                     * 
                     */
                    void SetTradeType(const int64_t& _tradeType);

                    /**
                     * 判断参数 TradeType 是否已赋值
                     * @return TradeType 是否已赋值
                     * 
                     */
                    bool TradeTypeHasBeenSet() const;

                    /**
                     * 获取<p>引擎的节点规格 ID。参见EngineProductVersion字段说明<br>北极星支持的引擎规格ID与节点数对应关系：<br>基础版：<br>spec-c160bas1 500<br>spec-c160bas2 1000<br>spec-c160bas3 2000<br>spec-c160bas4 5000<br>spec-c160bas5 10000<br>spec-c160bas6 20000<br>spec-c160bas7 50000<br>企业版：<br>spec-c160pro50 50<br>spec-c160pro100 100<br>spec-c160pro200 200<br>spec-c160pro500 500<br>spec-c160pro1k 1000<br>spec-c160pro5k 5000<br>spec-c160pro10k 10000<br>spec-c160pro20k 20000<br>spec-c160pro50k 50000<br>开发版：<br>spec-c160dev1 50</p>
                     * @return EngineResourceSpec <p>引擎的节点规格 ID。参见EngineProductVersion字段说明<br>北极星支持的引擎规格ID与节点数对应关系：<br>基础版：<br>spec-c160bas1 500<br>spec-c160bas2 1000<br>spec-c160bas3 2000<br>spec-c160bas4 5000<br>spec-c160bas5 10000<br>spec-c160bas6 20000<br>spec-c160bas7 50000<br>企业版：<br>spec-c160pro50 50<br>spec-c160pro100 100<br>spec-c160pro200 200<br>spec-c160pro500 500<br>spec-c160pro1k 1000<br>spec-c160pro5k 5000<br>spec-c160pro10k 10000<br>spec-c160pro20k 20000<br>spec-c160pro50k 50000<br>开发版：<br>spec-c160dev1 50</p>
                     * 
                     */
                    std::string GetEngineResourceSpec() const;

                    /**
                     * 设置<p>引擎的节点规格 ID。参见EngineProductVersion字段说明<br>北极星支持的引擎规格ID与节点数对应关系：<br>基础版：<br>spec-c160bas1 500<br>spec-c160bas2 1000<br>spec-c160bas3 2000<br>spec-c160bas4 5000<br>spec-c160bas5 10000<br>spec-c160bas6 20000<br>spec-c160bas7 50000<br>企业版：<br>spec-c160pro50 50<br>spec-c160pro100 100<br>spec-c160pro200 200<br>spec-c160pro500 500<br>spec-c160pro1k 1000<br>spec-c160pro5k 5000<br>spec-c160pro10k 10000<br>spec-c160pro20k 20000<br>spec-c160pro50k 50000<br>开发版：<br>spec-c160dev1 50</p>
                     * @param _engineResourceSpec <p>引擎的节点规格 ID。参见EngineProductVersion字段说明<br>北极星支持的引擎规格ID与节点数对应关系：<br>基础版：<br>spec-c160bas1 500<br>spec-c160bas2 1000<br>spec-c160bas3 2000<br>spec-c160bas4 5000<br>spec-c160bas5 10000<br>spec-c160bas6 20000<br>spec-c160bas7 50000<br>企业版：<br>spec-c160pro50 50<br>spec-c160pro100 100<br>spec-c160pro200 200<br>spec-c160pro500 500<br>spec-c160pro1k 1000<br>spec-c160pro5k 5000<br>spec-c160pro10k 10000<br>spec-c160pro20k 20000<br>spec-c160pro50k 50000<br>开发版：<br>spec-c160dev1 50</p>
                     * 
                     */
                    void SetEngineResourceSpec(const std::string& _engineResourceSpec);

                    /**
                     * 判断参数 EngineResourceSpec 是否已赋值
                     * @return EngineResourceSpec 是否已赋值
                     * 
                     */
                    bool EngineResourceSpecHasBeenSet() const;

                    /**
                     * 获取<p>引擎的节点数量。参见EngineProductVersion字段说明</p>
                     * @return EngineNodeNum <p>引擎的节点数量。参见EngineProductVersion字段说明</p>
                     * 
                     */
                    int64_t GetEngineNodeNum() const;

                    /**
                     * 设置<p>引擎的节点数量。参见EngineProductVersion字段说明</p>
                     * @param _engineNodeNum <p>引擎的节点数量。参见EngineProductVersion字段说明</p>
                     * 
                     */
                    void SetEngineNodeNum(const int64_t& _engineNodeNum);

                    /**
                     * 判断参数 EngineNodeNum 是否已赋值
                     * @return EngineNodeNum 是否已赋值
                     * 
                     */
                    bool EngineNodeNumHasBeenSet() const;

                    /**
                     * 获取<p>VPC ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>vpc-conz6aix</li></ul>
                     * @return VpcId <p>VPC ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>vpc-conz6aix</li></ul>
                     * 
                     */
                    std::string GetVpcId() const;

                    /**
                     * 设置<p>VPC ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>vpc-conz6aix</li></ul>
                     * @param _vpcId <p>VPC ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>vpc-conz6aix</li></ul>
                     * 
                     */
                    void SetVpcId(const std::string& _vpcId);

                    /**
                     * 判断参数 VpcId 是否已赋值
                     * @return VpcId 是否已赋值
                     * 
                     */
                    bool VpcIdHasBeenSet() const;

                    /**
                     * 获取<p>子网 ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>subnet-ahde9me9</li></ul>
                     * @return SubnetId <p>子网 ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>subnet-ahde9me9</li></ul>
                     * 
                     */
                    std::string GetSubnetId() const;

                    /**
                     * 设置<p>子网 ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>subnet-ahde9me9</li></ul>
                     * @param _subnetId <p>子网 ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>subnet-ahde9me9</li></ul>
                     * 
                     */
                    void SetSubnetId(const std::string& _subnetId);

                    /**
                     * 判断参数 SubnetId 是否已赋值
                     * @return SubnetId 是否已赋值
                     * 
                     */
                    bool SubnetIdHasBeenSet() const;

                    /**
                     * 获取<p>Apollo 环境配置参数列表。参数说明：<br>如果创建Apollo类型，此参数为必填的环境信息列表，最多可选4个环境。环境信息参数说明：</p><ul><li>Name：环境名。参考值：prod, dev, fat, uat</li><li>EngineResourceSpec：环境内引擎的节点规格ID。参见EngineProductVersion参数说明</li><li>EngineNodeNum：环境内引擎的节点数量。参见EngineProductVersion参数说明，其中prod环境支持的节点数为2，3，4，5</li><li>StorageCapacity：配置存储空间大小，以GB为单位，步长为5.参考值：35</li><li>VpcId：VPC ID。参考值：vpc-conz6aix</li><li>SubnetId：子网 ID。参考值：subnet-ahde9me9</li></ul>
                     * @return ApolloEnvParams <p>Apollo 环境配置参数列表。参数说明：<br>如果创建Apollo类型，此参数为必填的环境信息列表，最多可选4个环境。环境信息参数说明：</p><ul><li>Name：环境名。参考值：prod, dev, fat, uat</li><li>EngineResourceSpec：环境内引擎的节点规格ID。参见EngineProductVersion参数说明</li><li>EngineNodeNum：环境内引擎的节点数量。参见EngineProductVersion参数说明，其中prod环境支持的节点数为2，3，4，5</li><li>StorageCapacity：配置存储空间大小，以GB为单位，步长为5.参考值：35</li><li>VpcId：VPC ID。参考值：vpc-conz6aix</li><li>SubnetId：子网 ID。参考值：subnet-ahde9me9</li></ul>
                     * 
                     */
                    std::vector<ApolloEnvParam> GetApolloEnvParams() const;

                    /**
                     * 设置<p>Apollo 环境配置参数列表。参数说明：<br>如果创建Apollo类型，此参数为必填的环境信息列表，最多可选4个环境。环境信息参数说明：</p><ul><li>Name：环境名。参考值：prod, dev, fat, uat</li><li>EngineResourceSpec：环境内引擎的节点规格ID。参见EngineProductVersion参数说明</li><li>EngineNodeNum：环境内引擎的节点数量。参见EngineProductVersion参数说明，其中prod环境支持的节点数为2，3，4，5</li><li>StorageCapacity：配置存储空间大小，以GB为单位，步长为5.参考值：35</li><li>VpcId：VPC ID。参考值：vpc-conz6aix</li><li>SubnetId：子网 ID。参考值：subnet-ahde9me9</li></ul>
                     * @param _apolloEnvParams <p>Apollo 环境配置参数列表。参数说明：<br>如果创建Apollo类型，此参数为必填的环境信息列表，最多可选4个环境。环境信息参数说明：</p><ul><li>Name：环境名。参考值：prod, dev, fat, uat</li><li>EngineResourceSpec：环境内引擎的节点规格ID。参见EngineProductVersion参数说明</li><li>EngineNodeNum：环境内引擎的节点数量。参见EngineProductVersion参数说明，其中prod环境支持的节点数为2，3，4，5</li><li>StorageCapacity：配置存储空间大小，以GB为单位，步长为5.参考值：35</li><li>VpcId：VPC ID。参考值：vpc-conz6aix</li><li>SubnetId：子网 ID。参考值：subnet-ahde9me9</li></ul>
                     * 
                     */
                    void SetApolloEnvParams(const std::vector<ApolloEnvParam>& _apolloEnvParams);

                    /**
                     * 判断参数 ApolloEnvParams 是否已赋值
                     * @return ApolloEnvParams 是否已赋值
                     * 
                     */
                    bool ApolloEnvParamsHasBeenSet() const;

                    /**
                     * 获取<p>引擎的标签列表。用户自定义的key/value形式，无参考值</p>
                     * @return EngineTags <p>引擎的标签列表。用户自定义的key/value形式，无参考值</p>
                     * 
                     */
                    std::vector<InstanceTagInfo> GetEngineTags() const;

                    /**
                     * 设置<p>引擎的标签列表。用户自定义的key/value形式，无参考值</p>
                     * @param _engineTags <p>引擎的标签列表。用户自定义的key/value形式，无参考值</p>
                     * 
                     */
                    void SetEngineTags(const std::vector<InstanceTagInfo>& _engineTags);

                    /**
                     * 判断参数 EngineTags 是否已赋值
                     * @return EngineTags 是否已赋值
                     * 
                     */
                    bool EngineTagsHasBeenSet() const;

                    /**
                     * 获取<p>引擎的初始账号信息。可设置参数：</p><ul><li>Name：控制台初始用户名</li><li>Password：控制台初始密码</li><li>Token：引擎接口的管理员 Token</li></ul>
                     * @return EngineAdmin <p>引擎的初始账号信息。可设置参数：</p><ul><li>Name：控制台初始用户名</li><li>Password：控制台初始密码</li><li>Token：引擎接口的管理员 Token</li></ul>
                     * 
                     */
                    EngineAdmin GetEngineAdmin() const;

                    /**
                     * 设置<p>引擎的初始账号信息。可设置参数：</p><ul><li>Name：控制台初始用户名</li><li>Password：控制台初始密码</li><li>Token：引擎接口的管理员 Token</li></ul>
                     * @param _engineAdmin <p>引擎的初始账号信息。可设置参数：</p><ul><li>Name：控制台初始用户名</li><li>Password：控制台初始密码</li><li>Token：引擎接口的管理员 Token</li></ul>
                     * 
                     */
                    void SetEngineAdmin(const EngineAdmin& _engineAdmin);

                    /**
                     * 判断参数 EngineAdmin 是否已赋值
                     * @return EngineAdmin 是否已赋值
                     * 
                     */
                    bool EngineAdminHasBeenSet() const;

                    /**
                     * 获取<p>预付费时长，以月为单位</p>
                     * @return PrepaidPeriod <p>预付费时长，以月为单位</p>
                     * 
                     */
                    int64_t GetPrepaidPeriod() const;

                    /**
                     * 设置<p>预付费时长，以月为单位</p>
                     * @param _prepaidPeriod <p>预付费时长，以月为单位</p>
                     * 
                     */
                    void SetPrepaidPeriod(const int64_t& _prepaidPeriod);

                    /**
                     * 判断参数 PrepaidPeriod 是否已赋值
                     * @return PrepaidPeriod 是否已赋值
                     * 
                     */
                    bool PrepaidPeriodHasBeenSet() const;

                    /**
                     * 获取<p>自动续费标记，仅预付费使用。参考值：</p><ul><li>0：不自动续费</li><li>1：自动续费</li></ul>
                     * @return PrepaidRenewFlag <p>自动续费标记，仅预付费使用。参考值：</p><ul><li>0：不自动续费</li><li>1：自动续费</li></ul>
                     * 
                     */
                    int64_t GetPrepaidRenewFlag() const;

                    /**
                     * 设置<p>自动续费标记，仅预付费使用。参考值：</p><ul><li>0：不自动续费</li><li>1：自动续费</li></ul>
                     * @param _prepaidRenewFlag <p>自动续费标记，仅预付费使用。参考值：</p><ul><li>0：不自动续费</li><li>1：自动续费</li></ul>
                     * 
                     */
                    void SetPrepaidRenewFlag(const int64_t& _prepaidRenewFlag);

                    /**
                     * 判断参数 PrepaidRenewFlag 是否已赋值
                     * @return PrepaidRenewFlag 是否已赋值
                     * 
                     */
                    bool PrepaidRenewFlagHasBeenSet() const;

                    /**
                     * 获取<p>跨地域部署的引擎地域配置详情<br>zk标准版没有跨地域部署，请不要填写<br>zk专业版跨地域部署开启了固定Leader所在地域，需要满足以下条件</p><ul><li>固定Leader所在地域当前仅支持跨两个地域</li><li>leader地域的副本数必须是3/2 + 1，5/2+1，7/2+1，也就是 2，3，4</li></ul>
                     * @return EngineRegionInfos <p>跨地域部署的引擎地域配置详情<br>zk标准版没有跨地域部署，请不要填写<br>zk专业版跨地域部署开启了固定Leader所在地域，需要满足以下条件</p><ul><li>固定Leader所在地域当前仅支持跨两个地域</li><li>leader地域的副本数必须是3/2 + 1，5/2+1，7/2+1，也就是 2，3，4</li></ul>
                     * 
                     */
                    std::vector<EngineRegionInfo> GetEngineRegionInfos() const;

                    /**
                     * 设置<p>跨地域部署的引擎地域配置详情<br>zk标准版没有跨地域部署，请不要填写<br>zk专业版跨地域部署开启了固定Leader所在地域，需要满足以下条件</p><ul><li>固定Leader所在地域当前仅支持跨两个地域</li><li>leader地域的副本数必须是3/2 + 1，5/2+1，7/2+1，也就是 2，3，4</li></ul>
                     * @param _engineRegionInfos <p>跨地域部署的引擎地域配置详情<br>zk标准版没有跨地域部署，请不要填写<br>zk专业版跨地域部署开启了固定Leader所在地域，需要满足以下条件</p><ul><li>固定Leader所在地域当前仅支持跨两个地域</li><li>leader地域的副本数必须是3/2 + 1，5/2+1，7/2+1，也就是 2，3，4</li></ul>
                     * 
                     */
                    void SetEngineRegionInfos(const std::vector<EngineRegionInfo>& _engineRegionInfos);

                    /**
                     * 判断参数 EngineRegionInfos 是否已赋值
                     * @return EngineRegionInfos 是否已赋值
                     * 
                     */
                    bool EngineRegionInfosHasBeenSet() const;

                    /**
                     * 获取<p>zk标准版请填CLOUD_PREMIUM，zk标准版无法选择磁盘类型和磁盘容量，默认为CLOUD_PREMIUM<br>zk专业版可以为：CLOUD_SSD,CLOUD_SSD_PLUS,CLOUD_PREMIUM</p>
                     * @return StorageType <p>zk标准版请填CLOUD_PREMIUM，zk标准版无法选择磁盘类型和磁盘容量，默认为CLOUD_PREMIUM<br>zk专业版可以为：CLOUD_SSD,CLOUD_SSD_PLUS,CLOUD_PREMIUM</p>
                     * 
                     */
                    std::string GetStorageType() const;

                    /**
                     * 设置<p>zk标准版请填CLOUD_PREMIUM，zk标准版无法选择磁盘类型和磁盘容量，默认为CLOUD_PREMIUM<br>zk专业版可以为：CLOUD_SSD,CLOUD_SSD_PLUS,CLOUD_PREMIUM</p>
                     * @param _storageType <p>zk标准版请填CLOUD_PREMIUM，zk标准版无法选择磁盘类型和磁盘容量，默认为CLOUD_PREMIUM<br>zk专业版可以为：CLOUD_SSD,CLOUD_SSD_PLUS,CLOUD_PREMIUM</p>
                     * 
                     */
                    void SetStorageType(const std::string& _storageType);

                    /**
                     * 判断参数 StorageType 是否已赋值
                     * @return StorageType 是否已赋值
                     * 
                     */
                    bool StorageTypeHasBeenSet() const;

                    /**
                     * 获取<p>zk标准版请填50，zk标准版无法选择磁盘类型和磁盘容量，磁盘容量默认为50</p>
                     * @return StorageCapacity <p>zk标准版请填50，zk标准版无法选择磁盘类型和磁盘容量，磁盘容量默认为50</p>
                     * 
                     */
                    int64_t GetStorageCapacity() const;

                    /**
                     * 设置<p>zk标准版请填50，zk标准版无法选择磁盘类型和磁盘容量，磁盘容量默认为50</p>
                     * @param _storageCapacity <p>zk标准版请填50，zk标准版无法选择磁盘类型和磁盘容量，磁盘容量默认为50</p>
                     * 
                     */
                    void SetStorageCapacity(const int64_t& _storageCapacity);

                    /**
                     * 判断参数 StorageCapacity 是否已赋值
                     * @return StorageCapacity 是否已赋值
                     * 
                     */
                    bool StorageCapacityHasBeenSet() const;

                    /**
                     * 获取<p>zk专业版至多有两个盘，且磁盘的容量在50-3200之间<br>如果只有一个磁盘，storageCapacity与storageOption里面的capacity应该一致</p>
                     * @return StorageOption <p>zk专业版至多有两个盘，且磁盘的容量在50-3200之间<br>如果只有一个磁盘，storageCapacity与storageOption里面的capacity应该一致</p>
                     * 
                     */
                    std::vector<StorageOption> GetStorageOption() const;

                    /**
                     * 设置<p>zk专业版至多有两个盘，且磁盘的容量在50-3200之间<br>如果只有一个磁盘，storageCapacity与storageOption里面的capacity应该一致</p>
                     * @param _storageOption <p>zk专业版至多有两个盘，且磁盘的容量在50-3200之间<br>如果只有一个磁盘，storageCapacity与storageOption里面的capacity应该一致</p>
                     * 
                     */
                    void SetStorageOption(const std::vector<StorageOption>& _storageOption);

                    /**
                     * 判断参数 StorageOption 是否已赋值
                     * @return StorageOption 是否已赋值
                     * 
                     */
                    bool StorageOptionHasBeenSet() const;

                    /**
                     * 获取<p>ZK引擎实例，可用区分布约束，STRICT:强约束，PERMISSIVE: 弱约束</p>
                     * @return AffinityConstraint <p>ZK引擎实例，可用区分布约束，STRICT:强约束，PERMISSIVE: 弱约束</p>
                     * 
                     */
                    std::string GetAffinityConstraint() const;

                    /**
                     * 设置<p>ZK引擎实例，可用区分布约束，STRICT:强约束，PERMISSIVE: 弱约束</p>
                     * @param _affinityConstraint <p>ZK引擎实例，可用区分布约束，STRICT:强约束，PERMISSIVE: 弱约束</p>
                     * 
                     */
                    void SetAffinityConstraint(const std::string& _affinityConstraint);

                    /**
                     * 判断参数 AffinityConstraint 是否已赋值
                     * @return AffinityConstraint 是否已赋值
                     * 
                     */
                    bool AffinityConstraintHasBeenSet() const;

                    /**
                     * 获取<p>指定zone id列表</p>
                     * @return ZoneIds <p>指定zone id列表</p>
                     * 
                     */
                    std::vector<int64_t> GetZoneIds() const;

                    /**
                     * 设置<p>指定zone id列表</p>
                     * @param _zoneIds <p>指定zone id列表</p>
                     * 
                     */
                    void SetZoneIds(const std::vector<int64_t>& _zoneIds);

                    /**
                     * 判断参数 ZoneIds 是否已赋值
                     * @return ZoneIds 是否已赋值
                     * 
                     */
                    bool ZoneIdsHasBeenSet() const;

                    /**
                     * 获取<p>地域特殊标签，用于区分相同地域，不通的业务属性</p>
                     * @return EngineRegionTag <p>地域特殊标签，用于区分相同地域，不通的业务属性</p>
                     * 
                     */
                    std::string GetEngineRegionTag() const;

                    /**
                     * 设置<p>地域特殊标签，用于区分相同地域，不通的业务属性</p>
                     * @param _engineRegionTag <p>地域特殊标签，用于区分相同地域，不通的业务属性</p>
                     * 
                     */
                    void SetEngineRegionTag(const std::string& _engineRegionTag);

                    /**
                     * 判断参数 EngineRegionTag 是否已赋值
                     * @return EngineRegionTag 是否已赋值
                     * 
                     */
                    bool EngineRegionTagHasBeenSet() const;

                    /**
                     * 获取<p>Zookeeper 环境配置参数列表</p>
                     * @return ZooKeeperConfigInfoList <p>Zookeeper 环境配置参数列表</p>
                     * 
                     */
                    std::vector<ZooKeeperConfigInfo> GetZooKeeperConfigInfoList() const;

                    /**
                     * 设置<p>Zookeeper 环境配置参数列表</p>
                     * @param _zooKeeperConfigInfoList <p>Zookeeper 环境配置参数列表</p>
                     * 
                     */
                    void SetZooKeeperConfigInfoList(const std::vector<ZooKeeperConfigInfo>& _zooKeeperConfigInfoList);

                    /**
                     * 判断参数 ZooKeeperConfigInfoList 是否已赋值
                     * @return ZooKeeperConfigInfoList 是否已赋值
                     * 
                     */
                    bool ZooKeeperConfigInfoListHasBeenSet() const;

                private:

                    /**
                     * <p>引擎类型。参考值：</p><ul><li>zookeeper</li><li>nacos</li><li>consul</li><li>apollo</li><li>eureka</li><li>polaris</li></ul>
                     */
                    std::string m_engineType;
                    bool m_engineTypeHasBeenSet;

                    /**
                     * <p>引擎的开源版本。每种引擎支持的开源版本不同，请参考产品文档或者控制台购买页</p>
                     */
                    std::string m_engineVersion;
                    bool m_engineVersionHasBeenSet;

                    /**
                     * <p>引擎的产品版本。参考值：</p><ul><li>STANDARD： 标准版</li><li>PROFESSIONAL: 专业版（Zookeeper）/企业版（PolarisMesh）</li></ul><p>引擎各版本及可选择的规格、节点数说明：<br>apollo - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：1，2，3，4，5</p><p>eureka - STANDARD版本<br>规格列表：1C2G、2C4G、4C8G、8C16G、16C32G<br>节点数：3，4，5</p><p>polarismesh - STANDARD版本<br>规格列表：NUM50、NUM100、NUM200、NUM500、NUM1000、NUM5000、NUM10000、NUM50000</p><p>兼容原spec-xxxxxx形式的规格ID</p>
                     */
                    std::string m_engineProductVersion;
                    bool m_engineProductVersionHasBeenSet;

                    /**
                     * <p>引擎所在地域。参考值说明：<br>中国区 参考值：</p><ul><li>ap-guangzhou：广州</li><li>ap-beijing：北京</li><li>ap-chengdu：成都</li><li>ap-chongqing：重庆</li><li>ap-nanjing：南京</li><li>ap-shanghai：上海</li><li>ap-hongkong：香港</li><li>ap-taipei：台北<br>亚太区 参考值：</li><li>ap-jakarta：雅加达</li><li>ap-singapore：新加坡<br>北美区 参考值</li><li>na-siliconvalley：硅谷</li><li>na-ashburn: 弗吉尼亚<br>金融专区 参考值</li><li>ap-beijing-fsi：北京金融</li><li>ap-shanghai-fsi：上海金融</li><li>ap-shenzhen-fsi：深圳金融</li></ul>
                     */
                    std::string m_engineRegion;
                    bool m_engineRegionHasBeenSet;

                    /**
                     * <p>引擎名称。参考值：</p><ul><li>eurek-test</li></ul>
                     */
                    std::string m_engineName;
                    bool m_engineNameHasBeenSet;

                    /**
                     * <p>付费类型。参考值：</p><ul><li>0：后付费</li><li>1：预付费（接口暂不支持创建预付费实例）</li></ul>
                     */
                    int64_t m_tradeType;
                    bool m_tradeTypeHasBeenSet;

                    /**
                     * <p>引擎的节点规格 ID。参见EngineProductVersion字段说明<br>北极星支持的引擎规格ID与节点数对应关系：<br>基础版：<br>spec-c160bas1 500<br>spec-c160bas2 1000<br>spec-c160bas3 2000<br>spec-c160bas4 5000<br>spec-c160bas5 10000<br>spec-c160bas6 20000<br>spec-c160bas7 50000<br>企业版：<br>spec-c160pro50 50<br>spec-c160pro100 100<br>spec-c160pro200 200<br>spec-c160pro500 500<br>spec-c160pro1k 1000<br>spec-c160pro5k 5000<br>spec-c160pro10k 10000<br>spec-c160pro20k 20000<br>spec-c160pro50k 50000<br>开发版：<br>spec-c160dev1 50</p>
                     */
                    std::string m_engineResourceSpec;
                    bool m_engineResourceSpecHasBeenSet;

                    /**
                     * <p>引擎的节点数量。参见EngineProductVersion字段说明</p>
                     */
                    int64_t m_engineNodeNum;
                    bool m_engineNodeNumHasBeenSet;

                    /**
                     * <p>VPC ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>vpc-conz6aix</li></ul>
                     */
                    std::string m_vpcId;
                    bool m_vpcIdHasBeenSet;

                    /**
                     * <p>子网 ID。在 VPC 的子网内分配一个 IP 作为引擎的访问地址。参考值：</p><ul><li>subnet-ahde9me9</li></ul>
                     */
                    std::string m_subnetId;
                    bool m_subnetIdHasBeenSet;

                    /**
                     * <p>Apollo 环境配置参数列表。参数说明：<br>如果创建Apollo类型，此参数为必填的环境信息列表，最多可选4个环境。环境信息参数说明：</p><ul><li>Name：环境名。参考值：prod, dev, fat, uat</li><li>EngineResourceSpec：环境内引擎的节点规格ID。参见EngineProductVersion参数说明</li><li>EngineNodeNum：环境内引擎的节点数量。参见EngineProductVersion参数说明，其中prod环境支持的节点数为2，3，4，5</li><li>StorageCapacity：配置存储空间大小，以GB为单位，步长为5.参考值：35</li><li>VpcId：VPC ID。参考值：vpc-conz6aix</li><li>SubnetId：子网 ID。参考值：subnet-ahde9me9</li></ul>
                     */
                    std::vector<ApolloEnvParam> m_apolloEnvParams;
                    bool m_apolloEnvParamsHasBeenSet;

                    /**
                     * <p>引擎的标签列表。用户自定义的key/value形式，无参考值</p>
                     */
                    std::vector<InstanceTagInfo> m_engineTags;
                    bool m_engineTagsHasBeenSet;

                    /**
                     * <p>引擎的初始账号信息。可设置参数：</p><ul><li>Name：控制台初始用户名</li><li>Password：控制台初始密码</li><li>Token：引擎接口的管理员 Token</li></ul>
                     */
                    EngineAdmin m_engineAdmin;
                    bool m_engineAdminHasBeenSet;

                    /**
                     * <p>预付费时长，以月为单位</p>
                     */
                    int64_t m_prepaidPeriod;
                    bool m_prepaidPeriodHasBeenSet;

                    /**
                     * <p>自动续费标记，仅预付费使用。参考值：</p><ul><li>0：不自动续费</li><li>1：自动续费</li></ul>
                     */
                    int64_t m_prepaidRenewFlag;
                    bool m_prepaidRenewFlagHasBeenSet;

                    /**
                     * <p>跨地域部署的引擎地域配置详情<br>zk标准版没有跨地域部署，请不要填写<br>zk专业版跨地域部署开启了固定Leader所在地域，需要满足以下条件</p><ul><li>固定Leader所在地域当前仅支持跨两个地域</li><li>leader地域的副本数必须是3/2 + 1，5/2+1，7/2+1，也就是 2，3，4</li></ul>
                     */
                    std::vector<EngineRegionInfo> m_engineRegionInfos;
                    bool m_engineRegionInfosHasBeenSet;

                    /**
                     * <p>zk标准版请填CLOUD_PREMIUM，zk标准版无法选择磁盘类型和磁盘容量，默认为CLOUD_PREMIUM<br>zk专业版可以为：CLOUD_SSD,CLOUD_SSD_PLUS,CLOUD_PREMIUM</p>
                     */
                    std::string m_storageType;
                    bool m_storageTypeHasBeenSet;

                    /**
                     * <p>zk标准版请填50，zk标准版无法选择磁盘类型和磁盘容量，磁盘容量默认为50</p>
                     */
                    int64_t m_storageCapacity;
                    bool m_storageCapacityHasBeenSet;

                    /**
                     * <p>zk专业版至多有两个盘，且磁盘的容量在50-3200之间<br>如果只有一个磁盘，storageCapacity与storageOption里面的capacity应该一致</p>
                     */
                    std::vector<StorageOption> m_storageOption;
                    bool m_storageOptionHasBeenSet;

                    /**
                     * <p>ZK引擎实例，可用区分布约束，STRICT:强约束，PERMISSIVE: 弱约束</p>
                     */
                    std::string m_affinityConstraint;
                    bool m_affinityConstraintHasBeenSet;

                    /**
                     * <p>指定zone id列表</p>
                     */
                    std::vector<int64_t> m_zoneIds;
                    bool m_zoneIdsHasBeenSet;

                    /**
                     * <p>地域特殊标签，用于区分相同地域，不通的业务属性</p>
                     */
                    std::string m_engineRegionTag;
                    bool m_engineRegionTagHasBeenSet;

                    /**
                     * <p>Zookeeper 环境配置参数列表</p>
                     */
                    std::vector<ZooKeeperConfigInfo> m_zooKeeperConfigInfoList;
                    bool m_zooKeeperConfigInfoListHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TSE_V20201207_MODEL_CREATEENGINEREQUEST_H_

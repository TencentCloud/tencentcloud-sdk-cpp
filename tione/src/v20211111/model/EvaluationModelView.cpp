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

#include <tencentcloud/tione/v20211111/model/EvaluationModelView.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationModelView::EvaluationModelView() :
    m_modelInfoHasBeenSet(false),
    m_supplierHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationModelView::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ModelInfo") && !value["ModelInfo"].IsNull())
    {
        if (!value["ModelInfo"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelView.ModelInfo` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_modelInfo.Deserialize(value["ModelInfo"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_modelInfoHasBeenSet = true;
    }

    if (value.HasMember("Supplier") && !value["Supplier"].IsNull())
    {
        if (!value["Supplier"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationModelView.Supplier` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_supplier.Deserialize(value["Supplier"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_supplierHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationModelView::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_modelInfoHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModelInfo";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modelInfo.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_supplierHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Supplier";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_supplier.ToJsonObject(value[key.c_str()], allocator);
    }

}


EvalModelInfo EvaluationModelView::GetModelInfo() const
{
    return m_modelInfo;
}

void EvaluationModelView::SetModelInfo(const EvalModelInfo& _modelInfo)
{
    m_modelInfo = _modelInfo;
    m_modelInfoHasBeenSet = true;
}

bool EvaluationModelView::ModelInfoHasBeenSet() const
{
    return m_modelInfoHasBeenSet;
}

EvaluationModelSupplierBrief EvaluationModelView::GetSupplier() const
{
    return m_supplier;
}

void EvaluationModelView::SetSupplier(const EvaluationModelSupplierBrief& _supplier)
{
    m_supplier = _supplier;
    m_supplierHasBeenSet = true;
}

bool EvaluationModelView::SupplierHasBeenSet() const
{
    return m_supplierHasBeenSet;
}

